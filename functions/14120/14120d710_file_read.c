/* file_read @ 0x14120d710
 * name: file_read (string, likely)
 * source (likely, from 2 reporter calls): crypto\bio\bss_file.c:148-150
 * name from strings (likely, unique): "file_read" in crypto\bio\bss_file.c:148-150
 * 264 bytes, 14 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120d717 __chkstk
 *   0x14120d755 (indirect)
 *   0x14120d760 fread (import)
 *   0x14120d77d (indirect)
 *   0x14120d785 ferror (import)
 *   0x14120d78f sub_1411f1920
 *   0x14120d7a7 sub_1411f1a40
 *   0x14120d7ac GetLastError (import)
 *   0x14120d7c0 sub_1411f1b40
 *   0x14120d7c5 sub_1411f1920
 *   0x14120d7dd sub_1411f1a40
 *   0x14120d7ee sub_1411f1b40
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f83310 "crypto\\bio\\bss_file.c"
 *   0x141f83340 "file_read"
 *   0x141f83350 "calling fread()"
 * globals:
 *   0x14239dfd8 g_14239dfd8 read 8
 *   0x14239e020 g_14239e020 read 8
 * interface:
 *   signature: i32@rax file_read(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14120d710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120d710_0) == 72, "");

// 0x14120d710 file_read (264 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t file_read(struct s_14120d710_0 *a1, uint64_t a2, int32_t a3)
{
    uint64_t v1, v2, v3, v4, v5;

    __chkstk();
    if (a1->f0x28_32 == 0) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v1 = a1->f0x40_64;
    v2 = a3;
    if ((a1->f0x30_32 & 0x8000) == 0) {
        v3 = (uint32_t)fread(a2, 1, v2, v1) /* likely */;
    } else {
        v3 = ((fn_t)*(uint64_u *)&g_14239dfd8)(a2, 1, v2, v1) /* likely */;
    }
    if ((uint32_t)v3 != 0) {
        return v3;
    }
    v4 = a1->f0x40_64;
    if ((a1->f0x30_32 & 0x8000) == 0) {
        v5 = ferror(v4) /* likely */;
    } else {
        v5 = ((fn_t)*(uint64_u *)&g_14239e020)(v4) /* likely */;
    }
    if ((uint32_t)v5 != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bss_file.c", 148, "file_read");
        sub_1411f1b40(2, (uint32_t)GetLastError() /* likely */, "calling fread()") /* likely */;
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bss_file.c", 150, "file_read");
        sub_1411f1b40(32, 0x80002, 0) /* likely */;
        return 0xffffffff;
    }
    return v3;
}

/* new_dir @ 0x1411fd080
 * name: new_dir (string, likely)
 * source (likely, from 4 reporter calls): crypto\x509\by_dir.c:132
 * name from strings (likely, unique): "new_dir" in crypto\x509\by_dir.c
 * 255 bytes, 8 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fd08b __chkstk
 *   0x1411fd0a4 sub_1411e16d0
 *   0x1411fd0b1 sub_1411f1920
 *   0x1411fd0c7 sub_1411f1a40
 *   0x1411fd0d7 sub_1411f1b40
 *   0x1411fd0e9 sub_1411ef9e0
 *   0x1411fd103 sub_1411ecba0
 *   0x1411fd114 sub_1411ef680
 *   0x1411fd11e sub_1411f1920
 *   0x1411fd133 sub_1411f1a40
 *   0x1411fd144 sub_1411f1b40
 *   0x1411fd159 sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f815f0 "crypto\\x509\\by_dir.c"
 *   0x141f81608 "new_dir"
 * interface:
 *   signature: i32@rax new_dir(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411fd080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411fd080_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd080_0) == 24, "");

struct s_1411fd080_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ef680_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd080_32) == 24, "");

struct s_1411ef680_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fd080 new_dir (255 bytes)
// likely: the result (heuristic)
int32_t new_dir(struct s_1411fd080_0 *a1)
{
    struct s_1411fd080_32 *v1;
    uint64_t v2, v3;
    uint32_t v4;

    __chkstk();
    v1 = (struct s_1411fd080_32 *)sub_1411e16d0(24);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\by_dir.c", (uint32_t)((uint64_t)v1 + 113), "new_dir");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 11), 0xc0100, 0) /* likely */;
        return 0;
    }
    v2 = sub_1411ef9e0();
    v1->f0x0_64 = v2;
    if (v2 != 0) {
        v1->f0x8_64 = 0;
        v3 = sub_1411ecba0();
        v1->f0x10_64 = v3;
        if (v3 != 0) {
            a1->f0x10_64 = (uint64_t)v1;
            return 1;
        }
        sub_1411ef680(v1->f0x0_64);
        v4 = 125;
    } else {
        v4 = v2 + 118;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\by_dir.c", v4, "new_dir");
    sub_1411f1b40(11, 0xc0100, 0) /* likely */;
    sub_1411e1720();
    return 0;
}

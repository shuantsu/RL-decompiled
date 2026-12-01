/* DSO_convert_filename @ 0x141262070
 * name: DSO_convert_filename (string, likely)
 * source (likely, from 4 reporter calls): crypto\dso\dso_lib.c:275-293
 * name from strings (likely, unique): "DSO_convert_filename" in crypto\dso\dso_lib.c:275-293
 * 235 bytes, 15 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141262077 __chkstk
 *   0x141262087 sub_1411f1920
 *   0x14126209f sub_1411f1a40
 *   0x1412620bc sub_1411f1920
 *   0x1412620d4 sub_1411f1a40
 *   0x1412620f0 (indirect)
 *   0x141262103 (indirect)
 *   0x14126211b sub_1411edbf0
 *   0x141262125 sub_1411f1920
 *   0x14126213d sub_1411f1a40
 *   0x14126214e sub_1411f1b40
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f90cf0 "crypto\\dso\\dso_lib.c"
 *   0x141f90d98 "DSO_convert_filename"
 * interface:
 *   signature: i64@rax DSO_convert_filename(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141262070_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141262070_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[19];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141262070_0) == 64, "");

// 0x141262070 DSO_convert_filename (235 bytes)
// likely: the result (heuristic)
uint64_t DSO_convert_filename(struct s_141262070_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4;

    __chkstk();
    if (a1 != NULL) {
        if (a2 == NULL) {
            a2 = (void *)a1->f0x38_64;
            if (a2 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\dso\\dso_lib.c", 281, "DSO_convert_filename");
                v1 = (uint32_t)((uint64_t)a2 + 111);
                sub_1411f1b40(37, v1, 0) /* likely */;
                return 0;
            }
        }
        if ((a1->f0x14_8 & 1) == 0) {
            v2 = a1->f0x28_64;
            if (v2 == 0) {
                v3 = *(uint64_u *)(a1->f0x0_64 + 40);
                if (v3 == 0) goto L_b11;
                v4 = ((fn_t)v3)(a1, a2) /* likely */;
            } else {
                v4 = ((fn_t)v2)() /* likely */;
            }
            if (v4 != 0) {
                return v4;
            }
        }
    L_b11:
        v4 = sub_1411edbf0(a2, "crypto\\dso\\dso_lib.c", 291) /* likely */;
        if (v4 != 0) {
            return v4;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\dso\\dso_lib.c", 293, "DSO_convert_filename");
        v1 = 0xc0100;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dso\\dso_lib.c", 275, "DSO_convert_filename");
        v1 = 0xc0102;
    }
    sub_1411f1b40(37, v1, 0) /* likely */;
    return 0;
}

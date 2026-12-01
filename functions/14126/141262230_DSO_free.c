/* DSO_free @ 0x141262230
 * name: DSO_free (string, likely)
 * source (likely, from 5 reporter calls): crypto\dso\dso_lib.c:69-83
 * name from strings (likely, unique): "DSO_free" in crypto\dso\dso_lib.c:69-75
 * 289 bytes, 11 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141262237 __chkstk
 *   0x141262270 (indirect)
 *   0x141262276 sub_1411f1920
 *   0x14126228e sub_1411f1a40
 *   0x14126229d sub_1411f1b40
 *   0x1412622b9 (indirect)
 *   0x1412622bf sub_1411f1920
 *   0x1412622d7 sub_1411f1a40
 *   0x1412622e6 sub_1411f1b40
 *   0x1412622f7 sub_1411ec2e0
 *   0x14126230d sub_1411e1720
 *   0x141262323 sub_1411e1720
 *   0x14126232c sub_1411ecb70
 *   0x141262341 sub_1411e1720
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f90cf0 "crypto\\dso\\dso_lib.c"
 *   0x141f90d18 "DSO_free"
 * interface:
 *   signature: i32@rax DSO_free(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141262070_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141262230_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1411ec2e0_0 * */
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[35];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141262230_0) == 80, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141262230 DSO_free (289 bytes)
// likely: the result (heuristic)
int32_t DSO_free(struct s_141262230_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;

    __chkstk();
    if (a1 == NULL) {
        return 1;
    }
    v1 = a1->f0x10_32;
    a1->f0x10_32 = v1 - 1;
    if (v1 > 1) {
        return 1;
    }
    if ((a1->f0x14_8 & 4) == 0) {
        v2 = *(uint64_u *)(a1->f0x0_64 + 16);
        if (v2 != 0) {
            if ((uint32_t)((fn_t)v2)(a1) /* likely */ == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\dso\\dso_lib.c", 69, "DSO_free");
                sub_1411f1b40(37, 107, 0) /* likely */;
                return 0;
            }
        }
    }
    v3 = *(uint64_u *)(a1->f0x0_64 + 64);
    if (v3 != 0) {
        if ((uint32_t)((fn_t)v3)(a1) /* likely */ == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\dso\\dso_lib.c", 75, "DSO_free");
            sub_1411f1b40(37, 102, 0) /* likely */;
            return 0;
        }
    }
    sub_1411ec2e0(a1->f0x8_64);
    sub_1411e1720();
    sub_1411e1720();
    sub_1411ecb70(a1->f0x48_64);
    sub_1411e1720();
    return 1;
}

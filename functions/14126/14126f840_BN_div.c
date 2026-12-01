/* BN_div @ 0x14126f840
 * name: BN_div (string, likely)
 * source (likely, from 2 reporter calls): crypto\bn\bn_div.c:215-225
 * name from strings (likely, unique): "BN_div" in crypto\bn\bn_div.c:215-225
 * 246 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126f855 __chkstk
 *   0x14126f86c sub_1404e7ad0
 *   0x14126f875 sub_1411f1920
 *   0x14126f88d sub_1411f1a40
 *   0x14126f89c sub_1411f1b40
 *   0x14126f8b4 sub_1411f1920
 *   0x14126f8cc sub_1411f1a40
 *   0x14126f8db sub_1411f1b40
 *   0x14126f8fa sub_14126f940
 *   0x14126f90d sub_141214fd0
 *   0x14126f91a sub_141214fd0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95b44 "BN_div"
 *   0x141f95b50 "crypto\\bn\\bn_div.c"
 * interface:
 *   signature: i32@rax BN_div(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f840_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126f840_3) == 12, "");

struct s_14126f940_2; /* likely: accessed elsewhere (types.h) */

// 0x14126f840 BN_div (246 bytes)
// likely: the result (heuristic)
int32_t BN_div(struct s_141214fd0_0 *a1, struct s_141214fd0_0 *a2, struct s_14126f940_2 *a3, struct s_14126f840_3 *a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = a5;
    __chkstk();
    if ((uint32_t)sub_1404e7ad0(a4) == 0) {
        if (*(uint64_u *)(a4->f0x0_64 + ((int64_t)(int32_t)a4->f0x8_32 << 3) - 8) != 0) {
            v2 = (uint32_t)sub_14126f940(a1, a2, a3, a4, v1);
            if (v2 == 0) {
                return v2;
            }
            if (a1 != NULL) {
                sub_141214fd0(a1);
            }
            if (a2 != NULL) {
                sub_141214fd0(a2);
            }
            v3 = v2;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\bn\\bn_div.c", 225, "BN_div");
            sub_1411f1b40(3, 107, 0) /* likely */;
            v3 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bn\\bn_div.c", 215, "BN_div");
        sub_1411f1b40(3, 103, 0) /* likely */;
        v3 = 0;
    }
    return v3;
}

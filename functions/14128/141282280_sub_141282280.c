/* sub_141282280 @ 0x141282280
 * 200 bytes, 11 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128228e __chkstk
 *   0x1412822ce sub_1411ecbf0
 *   0x1412822de sub_1412cab10
 *   0x1412822fb sub_1411f1750
 *   0x14128230c (indirect)
 *   0x141282323 sub_1411eccb0
 *   0x141282336 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141282280(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141282280_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141282280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412cab10_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282280_0) == 40, "");

struct s_1412cab10_0; /* likely: accessed elsewhere (types.h) */

struct s_141282280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411f1750_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282280_32) == 24, "");

struct s_1411f1750_0; /* likely: accessed elsewhere (types.h) */

struct s_141282280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282280_33) == 32, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141282280 sub_141282280 (200 bytes)
// likely: the result (heuristic)
int32_t sub_141282280(struct s_141282280_0 *a1, uint64_t a2, int32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_141282280_32 *v2;
    uint32_t v3;
    struct s_141282280_33 *v4;
    uint64_t local_78;
    uint64_t local_70;

    __chkstk();
    v1 = (void *)a5;
    if (a3 < 1 || a1 == NULL || a4 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1411ecbf0() == 0) {
        return 0;
    }
    v2 = (struct s_141282280_32 *)sub_1412cab10(a1->f0x10_64, (int64_t)a3);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        local_70 = (uint64_t)a4;
        local_78 = a2;
        v4 = (struct s_141282280_33 *)sub_1411f1750(v2->f0x10_64, &local_78) /* likely */;
        if (v4 == NULL) {
            v3 = 0;
        } else if ((uint32_t)((fn_t)v4->f0x18_64)(v4->f0x10_64) /* likely */ == 0) {
            v3 = 0;
        } else {
            *(uint64_u *)v1 = v4->f0x10_64;
            v3 = 1;
        }
    }
    sub_1411eccb0(a1->f0x20_64);
    return v3;
}

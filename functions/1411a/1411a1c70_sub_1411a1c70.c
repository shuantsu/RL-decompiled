/* sub_1411a1c70 @ 0x1411a1c70
 * 225 bytes, 16 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a1c86 __chkstk
 *   0x1411a1cbb sub_1411eccf0
 *   0x1411a1cd0 sub_1411f1750
 *   0x1411a1ce9 sub_1411f1080
 *   0x1411a1cf7 sub_1411a17f0
 *   0x1411a1d12 sub_1411eccb0
 *   0x1411a1d26 (indirect)
 *   0x1411a1d2f sub_1411a14d0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411a1c70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119a870_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_1411a1c70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[88];
    uint32_t f0x2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a1c70_1) == 692, "");

struct s_1411a1c70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1411f1080_0 * */
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[840];
    uint64_t f0x3b0_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a1c70_0) == 952, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f1080_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a14d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a1c70 sub_1411a1c70 (225 bytes)
// likely: the result (heuristic)
int32_t sub_1411a1c70(struct s_1411a1c70_0 *a1, struct s_1411a1c70_1 *a2, uint32_t a3)
{
    uint32_t v1;
    bool v2;
    uint64_t v3, v5;
    struct s_1411a14d0_0 *v4;

    __chkstk();
    if (a2 == NULL || a2->f0x250_64 == 0) {
        v1 = 0;
        return (uint64_t)v1;
    }
    v2 = a3 == 0;
    if (!v2) {
        v3 = sub_1411eccf0(a1->f0x3b0_64);
        if ((uint32_t)v3 == 0) {
            return v3;
        }
    }
    v4 = (struct s_1411a14d0_0 *)sub_1411f1750(a1->f0x30_64, a2) /* likely */;
    if (v4 == NULL) {
        v1 = 0;
    } else {
        v4 = (struct s_1411a14d0_0 *)sub_1411f1080(a1->f0x30_64, v4) /* likely */;
        sub_1411a17f0(a1, v4);
        v1 = 1;
    }
    a2->f0x2b0_32 = 1;
    if (!v2) {
        sub_1411eccb0(a1->f0x3b0_64);
    }
    v5 = a1->f0x60_64;
    if (v5 != 0) {
        ((fn_t)v5)(a1, a2) /* likely */;
    }
    if (v1 != 0) {
        sub_1411a14d0(v4);
    }
    return (uint64_t)v1;
}

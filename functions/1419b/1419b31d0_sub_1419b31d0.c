/* sub_1419b31d0 @ 0x1419b31d0
 * 288 bytes, 15 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419b323d sub_1419b2c40
 *   0x1419b32d6 sub_1419b5ee0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1419b31d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419b2c40_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1419b31d0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b31d0_0) == 12, "");

struct s_1419b2c40_3; /* likely: accessed elsewhere (types.h) */

struct s_1419b2c40_2; /* likely: accessed elsewhere (types.h) */

struct s_1419b5ee0_3; /* likely: accessed elsewhere (types.h) */

struct s_1419b31d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b31d0_32) == 12, "");

// 0x1419b31d0 sub_1419b31d0 (288 bytes)
// likely: that there is no result (heuristic)
void sub_1419b31d0(struct s_1419b31d0_0 *a1, struct s_1419b31d0_0 *a2, struct s_1419b2c40_2 *a3, struct s_1419b2c40_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    float v1, v3, v4;
    struct s_1419b5ee0_3 *v2;
    void *v5;
    struct s_1419b31d0_32 *v6;
    uint32_t v7;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a2->f0x4_f32 - a1->f0x4_f32;
    v2 = (struct s_1419b5ee0_3 *)a5;
    local_38 = as_u32(a2->f0x0_f32 - a1->f0x0_f32);
    v3 = a2->f0x8_f32 - a1->f0x8_f32;
    local_34 = as_u32(v1);
    local_30 = as_u32(v3);
    sub_1419b2c40(a1, &local_38, a3, a4, v2, &shadow_0, &local_28);
    v4 = as_f32(shadow_0);
    v5 = (void *)a6;
    if (!(v4 >= 0.0f)) {
        if (v5 != NULL) {
            *(uint32_u *)v5 = 0;
        }
        a2 = a1;
    } else {
        if (!(v4 > 1.0f)) {
            if (v5 != NULL) {
                *(float_u *)v5 = v4;
            }
            v6 = (struct s_1419b31d0_32 *)a7;
            if (v6 != NULL) {
                v7 = local_24;
                v6->f0x0_32 = local_28;
                v6->f0x8_32 = local_20;
                v6->f0x4_32 = v7;
            }
            return;
        }
        if (v5 != NULL) {
            *(uint32_u *)v5 = 0x3f800000;
        }
    }
    sub_1419b5ee0(a2, a3, a4, v2, a7);
    return;
}

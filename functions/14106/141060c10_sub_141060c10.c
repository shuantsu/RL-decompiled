/* sub_141060c10 @ 0x141060c10
 * 258 bytes, 12 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141060c46 sub_141084630
 *   0x141060d02 sub_1410844c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: void sub_141060c10(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141060c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141060c10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060c10_0) == 16, "");

struct s_1410844c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141060c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141060c10_33 * */
    uint8_t _pad_0x10[216];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[40];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[18];
    uint8_t f0x12a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060c10_32) == 299, "");

struct s_141060c10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1410844c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060c10_33) == 64, "");

struct s_1410844c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141060c10 sub_141060c10 (258 bytes)
// likely: that there is no result (heuristic)
void sub_141060c10(struct s_141060c10_0 *a1, struct s_1410844c0_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v8;
    struct s_141060c10_32 *v2, *v4;
    struct s_1410844c0_0 *v3, *v5;
    float v6, v9, v10;
    uint128_t v7;
    uint32_t local_18;

    v1 = a5;
    v2 = (struct s_141060c10_32 *)a1->f0x8_64;
    if ((v2->f0x12a_8 & 1) != 0) {
        v3 = *(ptr_u *)(v2->f0x8_64 + 56);
        if (v3 != NULL) {
            sub_141084630(v3, a2, a3, a4, v1);
        }
    }
    v4 = (struct s_141060c10_32 *)a1->f0x8_64;
    v5 = *(ptr_u *)(v4->f0x8_64 + 56);
    if (v5 == NULL) {
        return;
    }
    v6 = v4->f0xe8_f32 * 0.05f;
    if (!(v6 >= -37.0f) || v6 > 37.0f) {
        v7 = 0;
    } else if (f32_lessgreater(v6, 0.0f)) {
        v8 = f32_to_i64_trunc(v6 * 27866352.0f + 1065353200.0f);
        v9 = as_f32(v8 & 0xff800000);
        v10 = as_f32((v8 & 0x7fffff) + 0x3f800000);
        local_18 = as_u32(v9);
        v7 = (uint128_t)as_u32(((v10 * 0.32518977f + 0.020805772f) * v10 + 0.65304345f) * v9);
    } else {
        v7 = 0x3f800000;
    }
    sub_1410844c0(v5, a2, v4->f0x114_32, v7);
    return;
}

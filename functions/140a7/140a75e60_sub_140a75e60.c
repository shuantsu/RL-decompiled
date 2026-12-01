/* sub_140a75e60 @ 0x140a75e60
 * 172 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a75ed9 sub_14083e250
 *   0x140a75ef2 sub_140a11c60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140a75e60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a75e60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140a75e60_33 * */
    uint64_t f0x10_64; /* struct s_140a75e60_32 * */
    uint64_t f0x18_64; /* struct s_140a75e60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75e60_0) == 32, "");

struct s_140a11c60_1; /* likely: accessed elsewhere (types.h) */

struct s_14083e250_2; /* likely: accessed elsewhere (types.h) */

struct s_140a75e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75e60_32) == 288, "");

struct s_140a75e60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[16];
    union { uint32_t f0xf4_32; float f0xf4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75e60_33) == 248, "");

struct s_140a75e60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75e60_34) == 28, "");

struct s_14083e250_0; /* likely: accessed elsewhere (types.h) */

// 0x140a75e60 sub_140a75e60 (172 bytes)
// likely: that there is no result (heuristic)
void sub_140a75e60(struct s_140a75e60_0 *a1, struct s_140a11c60_1 *a2, struct s_14083e250_2 *a3, uint128_t a4, uint8_t a5)
{
    struct s_140a75e60_32 *v1;
    struct s_140a75e60_33 *v2;
    struct s_140a75e60_34 *v3;
    uint64_t v4;
    uint32_t v5;
    uint8_t local_28[16];

    v1 = (struct s_140a75e60_32 *)a1->f0x10_64;
    v2 = (struct s_140a75e60_33 *)a1->f0x8_64;
    if (!(1.0f > v1->f0x11c_f32)) {
        a4 = insert128(a4, as_u32(as_f32((uint32_t)a4) / f32_min_x86(v2->f0xe0_f32, v2->f0xf4_f32)), 0, 32);
    }
    v3 = (struct s_140a75e60_34 *)a1->f0x18_64;
    v4 = (uint64_t)a5 * 496 + (uint64_t)v1;
    if (v3 == NULL) {
        v5 = 0xffffffff;
    } else {
        v5 = v3->f0x18_32;
    }
    sub_140a11c60(v4 + 2544, a2, a4, sub_14083e250(local_28, v2, a3), v5);
    return;
}

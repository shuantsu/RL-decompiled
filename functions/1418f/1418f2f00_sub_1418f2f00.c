/* sub_1418f2f00 @ 0x1418f2f00
 * 212 bytes, 1 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f2f1f sub_1417b1030
 *   0x1418f2f34 sub_1417b1010
 *   0x1418f2f5b sub_1417b1060
 *   0x1418f2f70 sub_1417b1010
 *   0x1418f2f9a sub_1417b1030
 *   0x1418f2fb6 sub_1417b1060
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418f2f00(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f2f00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f2f00_1) == 16, "");

struct s_1417b1030_2; /* likely: accessed elsewhere (types.h) */

struct s_1417b1010_0; /* likely: accessed elsewhere (types.h) */

struct s_1418f2f00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f2f00_32) == 8, "");

struct s_1418f2f00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f2f00_33) == 8, "");

struct s_1418f2f00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f2f00_34) == 8, "");

struct s_1418f2f00_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f2f00_35) == 8, "");

// 0x1418f2f00 sub_1418f2f00 (212 bytes)
// likely: that there is no result (heuristic)
void sub_1418f2f00(struct s_1417b1030_2 *a1, struct s_1418f2f00_1 *a2)
{
    void *v1;
    float v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (void *)a1 + 8;
    *(uint64_u *)shadow_0 = *(uint64_u *)sub_1417b1010(sub_1417b1030(v1, shadow_0, a1), &shadow_1, 0.5f);
    v2 = f32_max_x86(*(float_u *)shadow_0, *(float_u *)&shadow_0[4]);
    shadow_1 = *(uint64_u *)sub_1417b1010(sub_1417b1060(v1, shadow_0, a1), &shadow_1, 0.5f);
    *(float_u *)shadow_0 = v2;
    *(float_u *)&shadow_0[4] = v2;
    a2->f0x0_64 = *(uint64_u *)sub_1417b1030(&shadow_1, shadow_2, shadow_0);
    a2->f0x8_64 = *(uint64_u *)sub_1417b1060(&shadow_1, shadow_2, shadow_0);
    return;
}

/* sub_1417bd550 @ 0x1417bd550
 * 298 bytes, 5 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417bd578 sub_14177ad10
 *   0x1417bd5ae sub_1417b7a70
 *   0x1417bd5c7 sub_141788780
 *   0x1417bd5d7 sub_14177ad10
 *   0x1417bd5e7 sub_141771df0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1417bd550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1417bd550_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bd550_1) == 16, "");

struct s_1417bd550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bd550_0) == 16, "");

struct s_14177ad10_2; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417bd550_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bd550_32) == 12, "");

struct s_1417bd550_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bd550_33) == 12, "");

// 0x1417bd550 sub_1417bd550 (298 bytes)
// likely: the result (heuristic)
uint64_t sub_1417bd550(struct s_1417bd550_0 *a1, struct s_1417bd550_1 *a2, struct s_14177ad10_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1417bd550_32 *v2;
    struct s_1417bd550_33 *v3;
    uint32_t v4;
    float v5, v6, v7, v8, v9;
    uint8_t local_38[16];
    uint8_t local_28[12];
    uint8_t local_1c[20];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_14177ad10(a2, local_38, a3);
    sub_1417b7a70(a1->f0xc_32, a1, a1, a2->f0xc_32, a2, local_38, a4, shadow_0, /*out rax*/ &v1);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_1417bd550_32 *)sub_141771df0(sub_14177ad10(a2, local_28, sub_141788780(local_38, *(uint32_u *)a4, a3)), local_1c, a1);
        v3 = (struct s_1417bd550_33 *)a5;
        v3->f0x0_64 = v2->f0x0_64;
        v4 = v2->f0x8_32;
        v3->f0x8_32 = v4;
        v5 = v3->f0x4_f32;
        v6 = v3->f0x0_f32;
        v7 = v3->f0x8_f32;
        v8 = v6 * v6 + v5 * v5 + v7 * v7;
        if (f32_lessgreater(v8, 0.0f)) {
            v9 = 1.0f / f32_sqrt(v8);
            v3->f0x0_f32 = v6 * v9;
            v3->f0x4_f32 = v5 * v9;
            v3->f0x8_f32 = v7 * v9;
        }
        v1 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    return v1;
}

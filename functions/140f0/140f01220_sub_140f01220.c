/* sub_140f01220 @ 0x140f01220
 * 379 bytes, 16 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f01260 sub_140efef80
 *   0x140f012f7 sub_140372420
 *   0x140f01306 sub_1403886e0
 *   0x140f0136b sub_140f013a0
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f01220(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f013a0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f01220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140efef80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f01220_0) == 312, "");

struct s_140efef80_0; /* likely: accessed elsewhere (types.h) */

struct s_140f01220_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f01220_32) == 12, "");

struct s_140f01220_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f01220_33) == 12, "");

// 0x140f01220 sub_140f01220 (379 bytes)
// likely: the result (heuristic)
struct s_140f013a0_1 *sub_140f01220(struct s_140f01220_0 *a1, struct s_140f013a0_1 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140f01220_32 *v1, *v3;
    float v2, v4, v5;
    struct s_140f01220_33 *v6;
    uint16_t v7;
    void *v8;
    uint64_t v9, v10, v11;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[64];

    if (0.0f > as_f32((uint32_t)a4)) {
        a4 = sub_140efef80(a1->f0x130_64);
    }
    v1 = (struct s_140f01220_32 *)a5;
    v2 = v1->f0x0_f32;
    if (f32_unordered(v2, 0.0f)) {
        v3 = v1;
    } else if (f32_lessgreater(v2, 0.0f)) {
        v3 = v1;
    } else {
        v4 = v1->f0x4_f32;
        if (f32_unordered(v4, 0.0f)) {
            v3 = v1;
        } else if (f32_lessgreater(v4, 0.0f)) {
            v3 = v1;
        } else {
            v5 = v1->f0x8_f32;
            if (f32_unordered(v5, 0.0f)) {
                v3 = v1;
            } else if (f32_lessgreater(v5, 0.0f)) {
                v3 = v1;
            } else {
                v3 = (struct s_140f01220_32 *)(a1->f0x130_64 + 1520);
            }
        }
    }
    v6 = (struct s_140f01220_33 *)a6;
    v1->f0x0_64 = v3->f0x0_64;
    v1->f0x8_32 = v3->f0x8_32;
    if (v6->f0x0_16 == 0 && v6->f0x4_16 == 0) {
        v7 = v6->f0x8_16;
        if (v7 == 0) {
            v8 = (void *)(a1->f0x130_64 + 1504);
            local_a8 = 0;
            local_a0 = v7;
            sub_140372420(local_78, v8, &local_a8);
            sub_1403886e0(local_78, local_88);
            v9 = (uint64_t)local_88;
            goto L_b15;
        }
    }
    v10 = v6->f0x0_64;
    local_a0 = v6->f0x8_32;
    local_a8 = v10;
    v9 = (uint64_t)&local_a8;
L_b15:
    v11 = *(uint64_u *)v9;
    local_90 = *(uint32_u *)(v9 + 8);
    local_a0 = v1->f0x8_32;
    local_98 = v11;
    local_a8 = v1->f0x0_64;
    sub_140f013a0(a1, a2, a3, a4, &local_a8, &local_98);
    return a2;
}

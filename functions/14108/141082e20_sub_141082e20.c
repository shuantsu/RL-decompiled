/* sub_141082e20 @ 0x141082e20
 * 58 bytes, 9 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141082e20(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141082e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141082e20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141082e20_0) == 48, "");

struct s_141082e20_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_141082e20_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141082e20_32) == 12, "");

// 0x141082e20 sub_141082e20 (58 bytes)
// likely: the result (heuristic)
int8_t sub_141082e20(struct s_141082e20_0 *a1, float a2)
{
    struct s_141082e20_32 *v1, *v3;
    uint32_t v2;
    void *v4;

    v1 = (struct s_141082e20_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_141082e20_32 *)v1->f0x0_64;
    v4 = (void *)v3 + ((uint64_t)v2 << 3);
    if (v3 == v4) {
        return 1;
    }
    for (;;) {
        if (a2 >= v3->f0x0_f32 && !(a2 > v3->f0x4_f32)) {
            return 0;
        }
        if ((void *)&v3->f0x8_32 != v4) {
            v3 = (void *)v3 + 8;
        } else {
            break;
        }
    }
    return 1;
}

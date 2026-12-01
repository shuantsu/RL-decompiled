/* sub_140fbbce0 @ 0x140fbbce0
 * 74 bytes, 8 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_140fbbce0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbbce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbbce0_0) == 268, "");

struct s_140fbbce0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fbbce0_32 * */
    uint8_t _pad_0x8[32];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbbce0_32) == 44, "");

// 0x140fbbce0 sub_140fbbce0 (74 bytes)
// likely: the result (heuristic)
float sub_140fbbce0(struct s_140fbbce0_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_140fbbce0_32 *v2;
    float v3, v4;

    if (a2 == 0) {
        v1 = (void *)a1 + 312;
    } else if (a2 != 4) {
        v1 = NULL;
    } else {
        v1 = (void *)a1 + 352;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v3 = 0.0f;
    } else {
        v4 = 0.0f;
        do {
            v3 = v4 + v2->f0x28_f32;
            v2 = (struct s_140fbbce0_32 *)v2->f0x0_64;
            v4 = v3;
        } while (v2 != NULL);
    }
    return f32_max_x86(a1->f0x108_f32, v3);
}

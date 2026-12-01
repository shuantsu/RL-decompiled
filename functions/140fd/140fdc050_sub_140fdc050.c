/* sub_140fdc050 @ 0x140fdc050
 * 83 bytes, 10 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 * interface:
 *   signature: i64@rax sub_140fdc050(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdc050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc050_32) == 52, "");

struct s_140fdc050_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdc050_33 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc050_33) == 16, "");

// 0x140fdc050 sub_140fdc050 (83 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140fdc050(uint64_t a1, uint64_t a2)
{
    struct s_140fdc050_32 *v1;
    uint32_t v2;
    struct s_140fdc050_33 *v3;
    void *v4, *v5;

    v1 = *(ptr_u *)&g_pRegistryMgr;
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)((uint32_t)a2 % v2) << 3));
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        while (v3->f0x8_64 != a2) {
            v3 = (struct s_140fdc050_33 *)v3->f0x0_64;
            if (v3 == NULL) {
                v4 = NULL;
                if (v4 == NULL) {
                    return NULL;
                }
                return *(ptr_u *)v4;
            }
        }
        v4 = (void *)v3 + 16;
    }
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = *(ptr_u *)v4;
    }
    return v5;
}

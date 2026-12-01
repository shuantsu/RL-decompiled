/* AkTlsSetValue @ 0x141060880
 * 80 bytes, 3 blocks, 20 instructions; found by Export (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423903b0 g_1423903b0 read|addr|indexed 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void AkTlsSetValue(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141060880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060880_32) == 96, "");

// 0x141060880 AkTlsSetValue (80 bytes)
// likely: that there is no result (heuristic)
void AkTlsSetValue(uint32_t a1, void *a2)
{
    struct s_141060880_32 *gs_base; // = gs_base at entry
    uint64_t v1, v2;
    int32_t v3;
    void *v4;

    v1 = a1 & 0x7f;
    v2 = v1 << 2;
    v3 = *(uint32_u *)(g_1423903b0 + v2);
    if ((uint32_t)v3 == a1) {
        v4 = *(ptr_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3));
        *(uint32_u *)(v4 + 16 + v2) = a1;
        *(uint64_u *)(v4 + 32 + (v1 << 3)) = v3 < 0 ? (uint64_t)a2 : 0;
    }
    return;
}

/* sub_140da8190 @ 0x140da8190
 * 543 bytes, 30 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da81c4 sub_14030d350
 *   0x140da81df TryEnterCriticalSection (import)
 *   0x140da81ec EnterCriticalSection (import)
 *   0x140da826a sub_140324820
 *   0x140da82af memmove (import)
 *   0x140da82cc sub_1402d7bd0
 *   0x140da82fb sub_140324c10
 *   0x140da832c LeaveCriticalSection (import)
 *   0x140da836a sub_140324c10
 *   0x140da8382 void AK::SoundEngine::CancelEventCallbackCookie(void*)
 *   0x140da838a void AK::SoundEngine::StopAll(uint64_t)
 *   0x140da8395 sub_140da83b0
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: void sub_140da8190(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140da8190_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140da8190_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[24];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da8190_1) == 336, "");

struct s_140da8190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da8190_0) == 176, "");

// 0x140da8190 sub_140da8190 (543 bytes)
// likely: that there is no result (heuristic)
void sub_140da8190(struct s_140da8190_0 *a1, struct s_140da8190_1 *a2)
{
    void *v1, *v11;
    int32_t v2, v3, v7, v13, v17, v18;
    uint64_t v4, v8, v9, v10, v12, v14, v15, v16, v19;
    int64_t v5, v6;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2 == NULL) {
        return;
    }
    shadow_1 = (uint64_t)a2;
    sub_14030d350((void *)a1 + 312, &shadow_1);
    shadow_2 = (uint64_t)a1 + 176;
    v1 = (void *)a1 + 184;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = a1->f0xa8_32;
    v3 = v2 - 1;
    if (v3 >= 0) {
        shadow_1 = v3;
        v4 = (int64_t)v3 * 40;
        v5 = v3;
        v6 = v2;
        v7 = v3;
        do {
            if (*(uint64_u *)(v4 + a1->f0xa0_64) != a2->f0x148_64) goto continue_b19;
            if (v5 < v6) {
                v8 = v4;
                v9 = v6 - v5;
                do {
                    v10 = v8 + a1->f0xa0_64;
                    *(uint64_u *)(v10 + 24) = 0;
                    v11 = (void *)(v10 + 16);
                    v12 = *(uint64_u *)v11;
                    if (v12 != 0) {
                        sub_140324820(v12) /* likely */;
                        *(uint64_u *)v11 = 0;
                    }
                    v8 = v8 + 40;
                    v9 = v9 - 1;
                } while (v9 != 0);
                v5 = shadow_1;
            }
            v13 = ~v7 + a1->f0xa8_32;
            if (v13 != 0) {
                v14 = a1->f0xa0_64;
                memmove(v14 + v4, v14 + v6 * 40, (int64_t)v13 * 40) /* likely */;
            }
            a1->f0xa8_32 = a1->f0xa8_32 - 1;
            v15 = sub_1402d7bd0(a1->f0xa8_32, a1->f0xac_32, 40);
            if ((uint32_t)v15 != a1->f0xac_32) {
                a1->f0xac_32 = v15;
                v16 = a1->f0xa0_64;
                if (v16 != 0 || (int32_t)v15 >= 1) {
                    a1->f0xa0_64 = sub_140324c10(v16, (uint32_t)(v15 * 5) << 3, 8) /* likely */;
                }
            }
        continue_b19:
            v5 = v5 - 1;
            shadow_1 = v5;
            v17 = v7 - 1;
            v4 = v4 - 40;
            v6 = v6 - 1;
            v7 = v17;
        } while (v7 > -1);
    }
    LeaveCriticalSection(v1, 0) /* likely */;
    if (*(uint8_t *)&g_142510000 == 0) {
        return;
    }
    v18 = a2->f0x12c_32;
    a2->f0x128_32 = 0;
    if (v18 <= -1) {
        a2->f0x12c_32 = 0;
        v19 = a2->f0x120_64;
        if (v19 != 0) {
            a2->f0x120_64 = sub_140324c10(v19, 0, 8) /* likely */;
        }
    }
    if (*(uint8_t *)&g_142510000 != 0) {
        AK__SoundEngine__CancelEventCallbackCookie(a2);
    }
    AK__SoundEngine__StopAll(a2);
    sub_140da83b0(a1, a2);
    return;
}

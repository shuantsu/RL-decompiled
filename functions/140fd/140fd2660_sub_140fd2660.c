/* sub_140fd2660 @ 0x140fd2660
 * 390 bytes, 26 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd2697 wcslen (import)
 *   0x140fd26b2 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fd26d9 memcpy (import)
 *   0x140fd2725 memcpy (import)
 *   0x140fd27bf sub_140fd24d0
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425184b0 g_1425184b0 read|write 8
 *   0x1425184b8 g_1425184b8 read|write 4
 *   0x1425184e8 g_1425184e8 read 4
 *   0x142518500 g_142518500 read 8
 * interface:
 *   signature: void sub_140fd2660(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fb4530_40 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140fd2660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fd2660_32 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[733];
    uint8_t f0x305_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd2660_32) == 774, "");

// 0x140fd2660 sub_140fd2660 (390 bytes)
// likely: that there is no result (heuristic)
void sub_140fd2660(void *a1)
{
    bool v1;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v14;
    uint32_t v5, v9;
    struct s_140fd2660_32 *v11, *v12;
    void *v13;

    if (*(uint64_u *)&g_1425184b0 != 0 || *(uint32_u *)&g_1425184e8 != 1) {
        return;
    }
    v1 = a1 == NULL;
    if (v1) {
        *(uint64_u *)&g_1425184b0 = 0;
    } else {
        v2 = wcslen() /* likely */;
        if (v2 == 0) {
            return;
        }
        v3 = v2 << 1;
        v4 = AK__MemoryMgr__Malloc(0, v3 + 4) /* likely */;
        *(uint64_u *)&g_1425184b0 = v4;
        if (v4 == 0) {
            return;
        }
        memcpy(v4, a1, v3) /* likely */;
        v5 = v2 - 1;
        *(uint32_u *)&g_1425184b8 = v5;
        if (v5 == 0) {
            v6 = v5;
        } else {
            v7 = v5;
            v8 = v5;
            v6 = v5;
            while (*(uint8_t *)(a1 + (v7 << 1)) != 46) {
                v9 = v8 - 1;
                *(uint32_u *)&g_1425184b8 = v9;
                if (v9 == 0) {
                    v6 = v9;
                    break;
                }
                v7 = v9;
                v8 = v9;
                v6 = v9;
            }
        }
        v10 = v6 << 1;
        memcpy(v10 + (*(uint64_u *)&g_1425184b0 + 2), a1 + v10, (v2 - (uint32_t)v6) << 1) /* likely */;
        *(uint16_u *)(*(uint64_u *)&g_1425184b0 + v3 + 2) = 0;
        *(uint16_u *)(*(uint64_u *)&g_1425184b0 + ((uint64_t)*(uint32_u *)&g_1425184b8 << 1)) = 48;
    }
    v11 = *(ptr_u *)&g_142518500;
    if (v11 != NULL) {
        v12 = v11;
        for (;;) {
            if (v1) {
                v13 = a1;
            } else {
                if (v11 != NULL) {
                    while (v11->f0x305_8 == 0) {
                        v11 = (struct s_140fd2660_32 *)v11->f0x18_64;
                        if (v11 == NULL) break;
                    }
                }
                if (v12->f0x20_64 == v11->f0x20_64) {
                    v13 = a1;
                } else {
                    v14 = *(uint64_u *)&g_1425184b0 + ((uint64_t)*(uint32_u *)&g_1425184b8 << 1);
                    *(uint16_u *)v14 = *(uint16_u *)v14 + 1;
                    v13 = *(ptr_u *)&g_1425184b0;
                }
            }
            sub_140fd24d0(v12, v13);
            v12 = (struct s_140fd2660_32 *)v12->f0x18_64;
            if (v12 == NULL) break;
            v11 = *(ptr_u *)&g_142518500;
        }
    }
    return;
}

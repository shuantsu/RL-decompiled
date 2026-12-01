/* sub_140774dc0 @ 0x140774dc0
 * 610 bytes, 32 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140774e24 sub_140324c10
 *   0x140774e35 sub_1403010a0
 *   0x140774e6b sub_1408d9c30
 *   0x140774eaa sub_140324c10
 *   0x140774ecb memcpy (import)
 *   0x140774ed9 sub_1403ab3f0
 *   0x140774f01 sub_1403c4d50
 *   0x140774f3e sub_140324c10
 *   0x140774f5f memcpy (import)
 *   0x140774f6e sub_1403c4d50
 *   0x140774fa1 sub_140396550
 *   0x140774fb4 sub_140324820
 *   0x140774fca sub_140324820
 *   0x140774fe0 sub_140324820
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c95750 u"%s - Failed to find MorphTarget '%s' on SkeletalMeshComponen..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140774dc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c96c10; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x88_64, f0xa0_64, f0xa8_32, f0xac_32, f0xb0_64, f0xb8_32 */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140774dc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140774dc0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140774dc0 sub_140774dc0 (610 bytes)
// likely: that there is no result (heuristic)
void sub_140774dc0(struct class_141c96c10 *a1)
{
    uint64_t v1, v2, v4, v5, v8, v10, v12, v14, v16, v17, v18;
    int32_t v3, v9, v15, v19;
    struct s_1403ab3f0_0 *v6;
    uint32_t v7, v13;
    struct s_140774dc0_32 *v11;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;

    if (a1->f0x88_64 == 0) {
        return;
    }
    if ((int32_t)a1->f0xb8_32 < 1) {
        return;
    }
    a1->f0xa8_32 = 0;
    if (a1->f0xac_32 != 0) {
        a1->f0xac_32 = 0;
        v1 = a1->f0xa0_64;
        if (v1 != 0) {
            a1->f0xa0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    sub_1403010a0((void *)a1 + 160, a1->f0xb8_32);
    if ((int32_t)a1->f0xb8_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(v2 + a1->f0xb0_64);
        if (v4 != 0) {
            v5 = sub_1408d9c30(a1->f0x88_64, v4);
            if (v5 != 0) {
                *(uint64_u *)(v2 + a1->f0xa0_64) = v5;
                goto continue_b30;
            }
            v6 = (struct s_1403ab3f0_0 *)a1->f0x88_64;
            if (v6 != NULL) {
                sub_1403ab3f0(v6, &local_48, 0);
                v7 = *(uint32_u *)local_40;
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 5;
                *(uint32_u *)&local_40[4] = 5;
                v8 = sub_140324c10(v6, 10, 8) /* likely */;
                local_48 = v8;
                v9 = *(uint32_u *)local_40;
                if (v9 == 0) {
                    v7 = v9;
                } else {
                    memcpy(v8, u"None", (int64_t)v9 << 1) /* likely */;
                    v7 = *(uint32_u *)local_40;
                }
            }
            v10 = v7 != 0 ? local_48 : (uint64_t)&g_141a682c0;
            v11 = (struct s_140774dc0_32 *)sub_1403c4d50(a1->f0xb0_64 + ((int64_t)v3 << 3), &local_38);
            if (v11->f0x8_32 == 0) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = v11->f0x0_64;
            }
            if (a1->f0x38_32 != -1) {
                sub_1403c4d50((void *)a1 + 72, &local_58);
                v13 = *(uint32_u *)local_50;
            } else {
                local_58 = 0;
                *(uint32_u *)local_50 = 16;
                *(uint32_u *)&local_50[4] = 16;
                v14 = sub_140324c10(0, 32, 8) /* likely */;
                local_58 = v14;
                v15 = *(uint32_u *)local_50;
                if (v15 == 0) {
                    v13 = v15;
                } else {
                    memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
                    v13 = *(uint32_u *)local_50;
                }
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 858, u"%s - Failed to find MorphTarget '%s' on SkeletalMeshComponent: %s", v13 != 0 ? local_58 : (uint64_t)&g_141a682c0, v12, v10) /* likely */;
            *(uint64_u *)local_50 = 0;
            v16 = local_58;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                local_58 = 0;
            }
            local_30 = 0;
            v17 = local_38;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                local_38 = 0;
            }
            *(uint64_u *)local_40 = 0;
            v18 = local_48;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                local_48 = 0;
            }
        }
        *(uint64_u *)(v2 + a1->f0xa0_64) = 0;
    continue_b30:
        v19 = v3 + 1;
        v2 = v2 + 8;
        v3 = v19;
    } while (v3 < (int32_t)a1->f0xb8_32);
    return;
}

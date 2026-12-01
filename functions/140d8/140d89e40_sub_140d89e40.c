/* sub_140d89e40 @ 0x140d89e40
 * 599 bytes, 25 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d89e72 sub_140d8c6e0
 *   0x140d89ea8 (indirect)
 *   0x140d89ebb sub_140324820
 *   0x140d89ec4 EOS_EResult_ToString (import)
 *   0x140d89ed2 sub_14038eaa0
 *   0x140d89eed sub_1403963c0
 *   0x140d89f15 sub_14038f780
 *   0x140d89f2a sub_140d8bd10
 *   0x140d89f4f sub_140d63c70
 *   0x140d89f62 sub_1403963c0
 *   0x140d89f9e sub_140324c10
 *   0x140d89fb4 memcpy (import)
 *   0x140d89fdf sub_1402d8190
 *   0x140d8a019 sub_140324c10
 *   0x140d8a039 memcpy (import)
 *   0x140d8a047 sub_140d63c70
 *   0x140d8a05c sub_140324820
 *   0x140d8a06e sub_140324820
 *   0x140d8a07b __security_check_cookie
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e2ed60 u"SignTextMessage failed with error: %s"
 *   0x141e2edb0 u"SignTextMessage failed because user data could not be found ..."
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140d89e40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d89e40_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89e40_1) == 28, "");

struct s_140d89e40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d8c6e0_0 * */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89e40_0) == 100, "");

struct s_140d8c6e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d89e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89e40_32) == 264, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d89e40 sub_140d89e40 (599 bytes)
// likely: that there is no result (heuristic)
void sub_140d89e40(struct s_140d89e40_0 *a1, struct s_140d89e40_1 *a2)
{
    uint64_t v1, v3, v4, v8, v9, v11;
    int32_t v2, v6, v7;
    uint32_t v5;
    void *v10, *v13;
    struct s_140d89e40_32 *v12;
    uint8_t local_188[16];
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[8];
    uint8_t local_148[256];
    uint64_t local_48;

    sub_140d8c6e0(a1->f0x0_64, a1->f0x60_32);
    if (a2->f0x0_32 == 0) {
        v1 = sub_140d8bd10(a1->f0x0_64 + 8, a1->f0x8_64);
        if (v1 != 0) {
            local_178 = 0;
            *(uint64_u *)local_170 = 0;
            v2 = a2->f0x18_32;
            v3 = a2->f0x10_64;
            if (v2 < 1 || v3 == 0) {
                v4 = 0;
                v5 = 0;
            } else {
                *(uint32_u *)&local_170[4] = v2;
                v4 = sub_140324c10(0, (uint32_t)v2, 8) /* likely */;
                local_178 = v4;
                memcpy(v4, v3, (int64_t)v2) /* likely */;
                *(uint32_u *)local_170 = v2;
                v5 = v2;
            }
            *(uint64_u *)local_188 = v4;
            *(uint32_u *)&local_188[8] = v5;
            *(uint128_u *)local_188 = *(uint128_u *)local_188;
            sub_1402d8190(&local_160, local_188);
            if (a1->f0x48_64 != 0) {
                local_168 = (uint64_t)local_188;
                *(uint64_u *)local_188 = 0;
                v6 = *(uint32_u *)local_158;
                *(uint32_u *)&local_188[8] = v6;
                *(uint32_u *)&local_188[12] = v6;
                if (v6 < 1) {
                    v7 = v6;
                    v8 = 0;
                } else {
                    v8 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
                    *(uint64_u *)local_188 = v8;
                    v7 = *(uint32_u *)&local_188[8];
                }
                if (v7 != 0) {
                    memcpy(v8, local_160, (int64_t)v7 << 1) /* likely */;
                }
                sub_140d63c70((void *)a1 + 16, local_188);
            }
            *(uint64_u *)local_158 = 0;
            v9 = local_160;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                local_160 = 0;
            }
            if (v4 != 0) {
                sub_140324820(v4) /* likely */;
            }
        } else {
            if (a1->f0x48_64 != v1) {
                local_178 = 0;
                *(uint64_u *)local_170 = 0;
                sub_140d63c70((void *)a1 + 16, &local_178);
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"SignTextMessage failed because user data could not be found on signing callback") /* likely */;
        }
    } else {
        v10 = (void *)a1->f0x48_64;
        if (v10 != NULL) {
            *(uint64_u *)local_188 = 0;
            *(uint64_u *)&local_188[8] = 0;
            local_168 = (uint64_t)local_188;
            VCALL(v10, 2)(v10, local_188) /* likely */;
            *(uint64_u *)&local_188[8] = 0;
            v11 = *(uint64_u *)local_188;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
        }
        v12 = (struct s_140d89e40_32 *)sub_14038eaa0(local_148, EOS_EResult_ToString(a2->f0x0_32) /* likely */);
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"SignTextMessage failed with error: %s", v12->f0x100_64) /* likely */;
        v13 = (void *)local_48;
        if (v13 != NULL) {
            *(uint16_u *)v13 = 0;
            if (local_48 != (uint64_t)local_148) {
                sub_14038f780();
            }
        }
    }
    return;
}

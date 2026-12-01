/* sub_140d7de80 @ 0x140d7de80
 * 515 bytes, 24 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7deb8 sub_140d71320
 *   0x140d7dee9 sub_140396550
 *   0x140d7df30 lstrlenW (import)
 *   0x140d7df53 sub_14038f5c0
 *   0x140d7df63 memset (import)
 *   0x140d7df87 WideCharToMultiByte (import)
 *   0x140d7dfbc EOS_RTCAudio_SetAudioOutputSettings (import)
 *   0x140d7dfc8 EOS_EResult_ToString (import)
 *   0x140d7dfd9 sub_14038eaa0
 *   0x140d7dff9 sub_140396550
 *   0x140d7e024 sub_14038f780
 *   0x140d7e052 sub_14038f780
 *   0x140d7e064 __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e22440 u"[EOS SDK] Voice - SetAudioOutputDevice failed to get Product..."
 *   0x141e22500 u"[EOS SDK] Voice - SetAudioOutputDevice failed: Error=%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140d7de80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d7de80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d7de80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7de80_2) == 12, "");

struct s_140d7de80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7de80_1) == 12, "");

struct s_140d7de80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7de80_0) == 112, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d7de80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7de80_32) == 264, "");

// 0x140d7de80 sub_140d7de80 (515 bytes)
// likely: the result (heuristic)
int32_t sub_140d7de80(struct s_140d7de80_0 *a1, struct s_140d7de80_1 *a2, struct s_140d7de80_2 *a3, uint128_t a4)
{
    uint64_t v1, v2, v3, v4, v13;
    uint32_t v5, v7, v8, v12;
    float v6;
    struct s_140d7de80_32 *v9;
    void *v10, *v11;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint8_t local_1f4[132];
    uint64_t local_170;
    uint8_t local_168[256];
    uint64_t local_68;

    v1 = sub_140d71320(a1, a2);
    if (v1 != 0) {
        local_218 = 1;
        local_1fc = 0;
        local_210 = v1;
        local_1f8 = 0;
        if (a3->f0x8_32 == 0) {
            v2 = (uint64_t)&g_141a682c0;
        } else {
            v2 = a3->f0x0_64;
            if (v2 == 0) {
                local_170 = 0;
                v3 = 0;
                goto L_b12;
            }
        }
        v4 = lstrlenW(v2) /* likely */;
        v5 = (v4 << 1) + 2;
        if (v5 < 129) {
            v3 = (uint64_t)local_1f4;
        } else {
            v3 = sub_14038f5c0(v5) /* likely */;
        }
        memset(v3, 0, v5) /* likely */;
        WideCharToMultiByte(local_1f8, 0, v2, (uint32_t)v4, v3, v5, 0, 0) /* likely */;
        local_170 = v3;
    L_b12:
        local_208 = v3;
        if (0.0f > as_f32((uint32_t)a4)) {
            v6 = 0.0f;
        } else {
            v6 = f32_min_x86(as_f32((uint32_t)a4), 100.0f);
        }
        local_200 = as_u32(v6);
        v7 = (uint32_t)EOS_RTCAudio_SetAudioOutputSettings(a1->f0x68_64, &local_218) /* likely */;
        if (v7 == 0) {
            v8 = 1;
        } else {
            v9 = (struct s_140d7de80_32 *)sub_14038eaa0(local_168, EOS_EResult_ToString(v7) /* likely */);
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - SetAudioOutputDevice failed: Error=%s", v9->f0x100_64) /* likely */;
            v10 = (void *)local_68;
            if (v10 == NULL) {
                v8 = 0;
            } else {
                *(uint16_u *)v10 = 0;
                if (local_68 == (uint64_t)local_168) {
                    v8 = 0;
                } else {
                    sub_14038f780();
                    v8 = 0;
                }
            }
        }
        v11 = (void *)local_170;
        if (v11 != NULL) {
            *(uint8_t *)v11 = 0;
            if (local_170 != (uint64_t)local_1f4) {
                sub_14038f780();
            }
        }
        v12 = v8;
    } else {
        if (a2->f0x8_32 == (uint32_t)v1) {
            v13 = (uint64_t)&g_141a682c0;
        } else {
            v13 = a2->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - SetAudioOutputDevice failed to get ProductUserId with EpicAccountId: %s", v13) /* likely */;
        v12 = 0;
    }
    return v12;
}

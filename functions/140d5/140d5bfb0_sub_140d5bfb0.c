/* sub_140d5bfb0 @ 0x140d5bfb0
 * 502 bytes, 18 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d5c016 (indirect)
 *   0x140d5c04f (indirect)
 *   0x140d5c08b (indirect)
 *   0x140d5c0b8 lstrlenW (import)
 *   0x140d5c0db sub_14038f5c0
 *   0x140d5c0eb memset (import)
 *   0x140d5c112 WideCharToMultiByte (import)
 *   0x140d5c138 EOS_RTCAudio_RegisterPlatformAudioUser (import)
 *   0x140d5c140 EOS_RTCAudio_UnregisterPlatformAudioUser (import)
 *   0x140d5c160 sub_14038f780
 *   0x140d5c179 sub_140324820
 *   0x140d5c186 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d5bfb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d5bfb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5bfb0_1) == 48, "");

struct s_140d5bfb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5bfb0_0) == 112, "");

// 0x140d5bfb0 sub_140d5bfb0 (502 bytes)
// likely: that there is no result (heuristic)
void sub_140d5bfb0(struct s_140d5bfb0_0 *a1, struct s_140d5bfb0_1 *a2)
{
    void *v1, *v5, *v8, *v9, *v16;
    uint64_t v2, v3, v4, v6, v11, v12, v13, v15, v17;
    bool v7;
    uint32_t v10, v14;
    uint32_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_d8;
    uint8_t local_d4[132];
    uint64_t local_50;

    local_100 = 0;
    local_f8 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_100) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = v3 != 0 ? v3 : (uint64_t)&local_100;
    local_108 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_108) /* likely */;
    v7 = local_108 != 0;
    local_108 = v7;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 != 65) {
        v10 = v7;
    } else {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
        v10 = local_108;
    }
    local_d8 = 0;
    if (*(uint32_u *)(v4 + 8) == 0) {
        v11 = (uint64_t)&g_141a682c0;
    } else {
        v11 = *(uint64_u *)v4;
        if (v11 == 0) {
            local_50 = 0;
            v12 = 0;
            goto L_b9;
        }
    }
    v13 = lstrlenW(v11) /* likely */;
    v14 = (v13 << 1) + 2;
    if (v14 < 129) {
        v12 = (uint64_t)local_d4;
    } else {
        v12 = sub_14038f5c0(v14) /* likely */;
    }
    memset(v12, 0, v14) /* likely */;
    WideCharToMultiByte(local_d8, 0, v11, (uint32_t)v13, v12, v14, 0, 0) /* likely */;
    local_50 = v12;
L_b9:
    v15 = a1->f0x68_64;
    local_f0 = 1;
    local_e8 = v12;
    if (v10 == 0) {
        EOS_RTCAudio_UnregisterPlatformAudioUser(v15, &local_f0) /* likely */;
    } else {
        EOS_RTCAudio_RegisterPlatformAudioUser(v15, &local_f0) /* likely */;
    }
    v16 = (void *)local_50;
    if (v16 != NULL) {
        *(uint8_t *)v16 = 0;
        if (local_50 != (uint64_t)local_d4) {
            sub_14038f780();
        }
    }
    local_f8 = 0;
    v17 = local_100;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return;
}

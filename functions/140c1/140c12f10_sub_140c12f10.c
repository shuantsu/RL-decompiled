/* sub_140c12f10 @ 0x140c12f10
 * 667 bytes, 23 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c12f6d sub_140324c10
 *   0x140c12f8a memcpy (import)
 *   0x140c12fb7 sub_1402d7bd0
 *   0x140c12fd5 sub_140324c10
 *   0x140c13038 memset (import)
 *   0x140c13061 lstrlenW (import)
 *   0x140c13086 sub_14038f5c0
 *   0x140c13096 memset (import)
 *   0x140c130be WideCharToMultiByte (import)
 *   0x140c130d4 strcpy_s (import)
 *   0x140c130f4 sub_14038f780
 *   0x140c1311b sub_140324c10
 *   0x140c1312c strlen (import)
 *   0x140c1313a sub_1403943e0
 *   0x140c1315f sub_1402d81e0
 *   0x140c1316d sub_140324820
 *   0x140c1317b sub_140324820
 *   0x140c1318b __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140c12f10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d81e0_1; /* likely: accessed elsewhere (types.h) */

struct s_140c12f10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c12f10_0) == 12, "");

struct s_1403943e0_2; /* likely: accessed elsewhere (types.h) */

// 0x140c12f10 sub_140c12f10 (667 bytes)
// likely: that there is no result (heuristic)
void sub_140c12f10(struct s_140c12f10_0 *a1, struct s_1402d81e0_1 *a2)
{
    int32_t v1, v5;
    void *v2, *v3, *v7, *v8, *v12;
    bool v4;
    uint64_t v6, v9, v10, v14;
    uint32_t v11;
    struct s_1403943e0_2 *v13;
    uint64_t local_208;
    uint32_t local_200;
    uint32_t local_1fc;
    uint8_t local_1f8[16];
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint8_t local_1d4[132];
    uint64_t local_150;
    uint8_t local_148[256];

    v1 = a1->f0x8_32;
    local_208 = 0;
    local_200 = v1;
    local_1fc = v1;
    if (v1 < 1) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v2 = (void *)sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_208 = (uint64_t)v2;
        v3 = v2;
    }
    v4 = v1 == 0;
    if (!v4) {
        memcpy(v2, a1->f0x0_64, (int64_t)v1 << 1) /* likely */;
    }
    v5 = (int32_t)-(int32_t)(v1 != 0) + 37 + v1;
    local_200 = v5;
    if (v5 > v1) {
        v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v1, 2);
        local_1fc = v6;
        if (v3 != NULL || (int32_t)v6 >= 1) {
            v3 = (void *)sub_140324c10(v3, (uint32_t)(v6 << 1), 8) /* likely */;
            local_208 = (uint64_t)v3;
        }
    }
    v7 = v3 + ((int64_t)(v4 ? v1 : v1 - 1) << 1);
    *(uint64_u *)v7 = 0x45003800350032;
    *(uint64_u *)(v7 + 8) = 0x35004100460041;
    *(uint64_u *)(v7 + 16) = 0x3100390045002d;
    *(uint64_u *)(v7 + 24) = 0x370034002d0034;
    *(uint64_u *)(v7 + 32) = 0x39002d00410044;
    *(uint64_u *)(v7 + 40) = 0x2d004100430035;
    *(uint64_u *)(v7 + 48) = 0x42004100350043;
    *(uint64_u *)(v7 + 56) = 0x38004300440030;
    *(uint64_u *)(v7 + 64) = 0x31003100420035;
    *(uint16_u *)(v7 + 72) = 0;
    memset(local_148, 0, 256) /* likely */;
    local_1d8 = 0;
    if (v5 == 0) {
        v8 = (void *)&g_141a682c0;
    } else {
        if (v3 == NULL) {
            local_150 = 0;
            v9 = 0;
            goto L_b15;
        }
        v8 = v3;
    }
    v10 = lstrlenW(v8) /* likely */;
    v11 = (v10 << 1) + 2;
    if (v11 < 129) {
        v9 = (uint64_t)local_1d4;
    } else {
        v9 = sub_14038f5c0(v11) /* likely */;
    }
    memset(v9, 0, v11) /* likely */;
    WideCharToMultiByte(local_1d8, 0, v8, (uint32_t)v10, v9, v11, 0, 0) /* likely */;
    local_150 = v9;
L_b15:
    strcpy_s(local_148, 256, v9) /* likely */;
    v12 = (void *)local_150;
    if (v12 != NULL) {
        *(uint8_t *)v12 = 0;
        if (local_150 != (uint64_t)local_1d4) {
            sub_14038f780();
        }
    }
    local_1e8 = 0;
    local_1e0 = 20;
    local_1dc = 20;
    v13 = (struct s_1403943e0_2 *)sub_140324c10(0, 20, 8) /* likely */;
    local_1e8 = (uint64_t)v13;
    v14 = strlen(local_148) /* likely */;
    sub_1403943e0(local_148, (uint32_t)v14, v13);
    *(ptr_u *)local_1f8 = v13;
    *(uint32_u *)&local_1f8[8] = 20;
    *(uint128_u *)local_1f8 = *(uint128_u *)local_1f8;
    sub_1402d81e0(local_1f8, a2);
    if (v13 != NULL) {
        sub_140324820(v13) /* likely */;
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}

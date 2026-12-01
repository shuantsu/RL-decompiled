/* sub_1403e91d0 @ 0x1403e91d0
 * 606 bytes, 33 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e9207 wcslen (import)
 *   0x1403e921c (indirect)
 *   0x1403e9232 (indirect)
 *   0x1403e9243 (indirect)
 *   0x1403e925f (indirect)
 *   0x1403e9278 (indirect)
 *   0x1403e9288 sub_140324820
 *   0x1403e9294 (indirect)
 *   0x1403e92a5 wcslen (import)
 *   0x1403e92ce sub_140324c10
 *   0x1403e92e6 memcpy (import)
 *   0x1403e9311 sub_1402d5650
 *   0x1403e9324 sub_140324820
 *   0x1403e933c (indirect)
 *   0x1403e9344 (indirect)
 *   0x1403e9353 (indirect)
 *   0x1403e935c (indirect)
 *   0x1403e9364 (indirect)
 *   0x1403e9375 (indirect)
 *   0x1403e938d wcslen (import)
 *   0x1403e93b6 sub_140324c10
 *   0x1403e93ce memcpy (import)
 *   0x1403e93f9 sub_1402d5650
 *   0x1403e940c sub_140324820
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b7c070 g_141b7c070 stored
 * interface:
 *   signature: i64@rax sub_1403e91d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bf40; /* likely: a class, its layout is in types.h */

struct s_1403e91d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e91d0_32) == 12, "");

// 0x1403e91d0 sub_1403e91d0 (606 bytes)
// likely: the result (heuristic)
uint64_t sub_1403e91d0(struct class_141e4bf40 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13;
    struct s_1403e91d0_32 *v8;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_48[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_58 = (uint64_t)&g_141b7c070;
    *(uint64_u *)local_50 = 0;
    *(uint32_u *)local_48 = (uint32_t)wcslen(a2) /* likely */;
    a1->vt->vf8__purecall(a1, &local_58, a2) /* likely */;
    v1 = *(ptr_u *)local_50;
    if (v1 == NULL) {
        if (a2 == NULL || *(uint16_u *)a2 == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)(wcslen(a2) /* likely */ + 1);
        }
        local_68 = 0;
        *(uint32_u *)local_60 = v2;
        *(uint32_u *)&local_60[4] = v2;
        if ((int32_t)v2 < 1) {
            v3 = 0;
        } else {
            v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        }
        if ((uint32_t)v2 != 0) {
            memcpy(v3, a2, (int64_t)(int32_t)v2 << 1) /* likely */;
        }
        local_58 = v3;
        local_68 = 0;
        *(uint32_u *)local_50 = v2;
        *(uint32_u *)&local_50[4] = v2;
        *(uint64_u *)local_60 = 0;
        *(ptr_u *)local_48 = a3;
        sub_1402d5650((void *)a1 + 8, shadow_0, &local_58, 0);
        *(uint64_u *)local_50 = 0;
        v4 = local_58;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
    } else {
        if (((uint8_t)VCALL(v1, 1)(v1) /* likely */ & 8) == 0) {
            VCALL(a3, 11)(a3) /* likely */;
            return 0;
        }
        if (((uint8_t)VCALL(v1, 1)(v1) /* likely */ & 0x10) == 0) {
            v5 = *(uint64_u *)(*(uint64_u *)v1 + 16);
            ((fn_t)v5)(v1, (uint32_t)VCALL(a3, 1)(a3) /* likely */) /* likely */;
            v6 = *(uint64_u *)(*(uint64_u *)v1 + 32);
            ((fn_t)v6)(v1, VCALL(a3, 3)(a3) /* likely */) /* likely */;
            VCALL(a3, 11)(a3) /* likely */;
            return (uint64_t)v1;
        }
        v7 = *(uint64_u *)(*(uint64_u *)a3 + 40);
        v8 = (struct s_1403e91d0_32 *)VCALL(v1, 10)(v1, &local_68) /* likely */;
        if (v8->f0x8_32 == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = v8->f0x0_64;
        }
        ((fn_t)v7)(a3, v9) /* likely */;
        *(uint64_u *)local_60 = 0;
        v10 = local_68;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        VCALL(v1, 11)(v1) /* likely */;
        if (a2 == NULL || *(uint16_u *)a2 == 0) {
            v11 = 0;
        } else {
            v11 = (uint32_t)(wcslen(a2) /* likely */ + 1);
        }
        local_68 = 0;
        *(uint32_u *)local_60 = v11;
        *(uint32_u *)&local_60[4] = v11;
        if ((int32_t)v11 < 1) {
            v12 = 0;
        } else {
            v12 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
        }
        if ((uint32_t)v11 != 0) {
            memcpy(v12, a2, (int64_t)(int32_t)v11 << 1) /* likely */;
        }
        local_58 = v12;
        local_68 = 0;
        *(uint32_u *)local_50 = v11;
        *(uint32_u *)&local_50[4] = v11;
        *(uint64_u *)local_60 = 0;
        *(ptr_u *)local_48 = a3;
        sub_1402d5650((void *)a1 + 8, shadow_0, &local_58, 0);
        *(uint64_u *)local_50 = 0;
        v13 = local_58;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
    }
    return (uint64_t)a3;
}

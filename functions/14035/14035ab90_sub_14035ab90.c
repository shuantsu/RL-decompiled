/* sub_14035ab90 @ 0x14035ab90
 * 497 bytes, 20 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035abd0 sub_140373e90
 *   0x14035ac31 (indirect)
 *   0x14035ac8d (indirect)
 *   0x14035aca6 memcmp (import)
 *   0x14035acd7 _wcsicmp (import)
 *   0x14035ad2f sub_140324820
 *   0x14035ad4e sub_140324820
 *   0x14035ad5f __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_14035ab90(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035ab90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14035ab90_34 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ab90_1) == 48, "");

struct s_14035ab90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14035ab90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ab90_32) == 88, "");

struct s_14035ab90_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[488];
            uint8_t f0x1e8_8;
            uint8_t _pad_0x1e9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[488];
            uint32_t f0x1e8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ab90_33) == 492, "");

struct s_14035ab90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ab90_34) == 160, "");

// 0x14035ab90 sub_14035ab90 (497 bytes)
// likely: that there is no result (heuristic)
void sub_14035ab90(uint64_t a1, struct s_14035ab90_1 *a2)
{
    uint16_t v1, v3, v7, v15;
    struct s_14035ab90_32 *v2;
    void *v4, *v6, *v8, *v13;
    uint64_t v5, v10, v11, v12, v14, v16, v17;
    uint32_t v9;
    uint64_t local_828;
    uint8_t local_820[16];
    uint8_t local_420[16];

    local_828 = 0;
    v1 = (uint16_t)sub_140373e90(a2, &local_828);
    v2 = (struct s_14035ab90_32 *)local_828;
    if (v1 != 0 || v2 == NULL || *(int8_t *)(v2->f0x50_64 + 488) > -1) {
        v3 = v1;
    } else {
        v3 = 4;
    }
    *(uint128_u *)local_420 = 0;
    *(uint128_u *)local_820 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, local_820) /* likely */;
    if (v2 == NULL || (*(uint32_u *)(v2->f0x50_64 + 488) & 0x4000) == 0) {
        v2 = NULL;
    }
    a2->f0x28_64 = a2->f0x28_64 + 1;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint16_u *)v6;
    v8 = v6 + 2;
    a2->f0x28_64 = (uint64_t)v8;
    if (v7 != 0xffff) {
        v9 = v7;
        do {
            v10 = *(uint8_t *)v8;
            a2->f0x28_64 = (uint64_t)v8 + 1;
            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, local_420) /* likely */;
            if (v2 != NULL) {
                v11 = _wcsicmp(*(uint32_u *)&local_820[8] != 0 ? *(uint64_u *)local_820 : (uint64_t)&g_141a682c0, *(uint32_u *)&local_420[8] != 0 ? *(uint64_u *)local_420 : (uint64_t)&g_141a682c0) /* likely */;
            } else {
                v11 = memcmp(local_820, local_420, v3) /* likely */;
            }
            if ((uint32_t)v11 == 0) break;
            v12 = v9;
            v13 = *(ptr_u *)(a2->f0x18_64 + 152);
            v14 = (uint64_t)v13 + 1 + v12;
            a2->f0x28_64 = v14;
            v15 = *(uint16_u *)v14;
            v8 = v13 + 3 + v12;
            a2->f0x28_64 = (uint64_t)v8;
            v9 = v15;
        } while (v15 != 0xffff);
    }
    if (v2 == NULL) {
        return;
    }
    *(uint64_u *)&local_820[8] = 0;
    v16 = *(uint64_u *)local_820;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        *(uint64_u *)local_820 = 0;
    }
    *(uint64_u *)&local_420[8] = 0;
    v17 = *(uint64_u *)local_420;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return;
}

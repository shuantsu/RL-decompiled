/* sub_14031ae40 @ 0x14031ae40
 * 406 bytes, 22 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031ae64 sub_1403192c0
 *   0x14031aea7 (indirect)
 *   0x14031aec3 (indirect)
 *   0x14031aee8 wcslen (import)
 *   0x14031af18 sub_140ddc960
 *   0x14031af33 (indirect)
 *   0x14031af49 memcpy (import)
 *   0x14031af82 sub_140316320
 *   0x14031afa3 sub_140ddc960
 *   0x14031afb5 (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e90 g_1423b8e90 read 8
 * interface:
 *   signature: i64@rax sub_14031ae40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14031ae40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031ae40_2) == 12, "");

struct s_14031ae40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031ae40_1) == 16, "");

struct s_14031ae40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031ae40_0) == 8, "");

// 0x14031ae40 sub_14031ae40 (406 bytes)
// likely: the result (heuristic)
struct s_14031ae40_1 *sub_14031ae40(struct s_14031ae40_0 *a1, struct s_14031ae40_1 *a2, struct s_14031ae40_2 *a3)
{
    uint64_t v1, v3, v6, v7, v8, v10;
    void *v2, *v5, *v9, *v11;
    uint128_t v4;
    uint8_t local_58[16];
    uint64_t local_48;
    uint8_t local_40[8];
    uint128_t local_38;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = sub_1403192c0(a1, a3);
    a2->f0x0_64 = 0xffffffffffffffff;
    a2->f0x8_64 = 0;
    if (v1 == 0) {
        v2 = (void *)a1->f0x0_64;
        if (a3->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = a3->f0x0_64;
        }
        v4 = *(uint128_u *)VTCALL(v2, 16)(a1, local_58, v3) /* likely */;
        *(uint128_u *)a2 = v4;
        *(uint128_u *)local_58 = v4;
        if ((uint32_t)VCALL(a1, 18)(a1, local_58) /* likely */ == 0) {
            return a2;
        }
        if (a3->f0x8_32 == 0) {
            v5 = (void *)&g_141a682c0;
            v6 = 0;
        } else {
            v5 = (void *)a3->f0x0_64;
            if (v5 == NULL) {
                v6 = 0;
            } else if (*(uint16_u *)v5 == 0) {
                v6 = 0;
            } else {
                v6 = (uint32_t)(wcslen(v5) /* likely */ + 1);
            }
        }
        *(uint64_u *)local_58 = 0;
        *(uint32_u *)&local_58[8] = v6;
        *(uint32_u *)&local_58[12] = v6;
        if ((int32_t)v6 < 1) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = *(ptr_u *)&g_1423b8e90;
            if (v9 == NULL) {
                sub_140ddc960();
                v9 = *(ptr_u *)&g_1423b8e90;
            }
            v7 = VCALL(v9, 3)(v9, 0, (uint32_t)(v6 << 1), 8) /* likely */;
            v8 = v7;
        }
        if ((uint32_t)v6 != 0) {
            memcpy(v7, v5, (int64_t)(int32_t)v6 << 1) /* likely */;
        }
        local_48 = v8;
        *(uint64_u *)local_58 = 0;
        *(uint32_u *)local_40 = v6;
        *(uint32_u *)&local_40[4] = v6;
        *(uint64_u *)&local_58[8] = 0;
        local_38 = *(uint128_u *)a2;
        sub_140316320((void *)a1 + 40, shadow_1, &local_48, 0);
        *(uint64_u *)local_40 = 0;
        v10 = local_48;
        if (v10 != 0) {
            v11 = *(ptr_u *)&g_1423b8e90;
            if (v11 == NULL) {
                sub_140ddc960();
                v11 = *(ptr_u *)&g_1423b8e90;
            }
            VCALL(v11, 4)(v11, v10) /* likely */;
        }
    } else {
        *(uint128_u *)a2 = *(uint128_u *)v1;
    }
    return a2;
}

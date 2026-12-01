/* sub_140310300 @ 0x140310300
 * 537 bytes, 32 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140310366 sub_1402d86e0
 *   0x14031042f memmove (import)
 *   0x140310452 sub_1402d86e0
 *   0x1403104f5 sub_14030ce40
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423db6a0 g_1423db6a0 stored
 *   0x1423db6b0 g_1423db6b0 addr|stored
 *   0x1423db6c8 g_1423db6c8 read 4
 * interface:
 *   signature: void sub_140310300(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140310300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310300_32) == 28, "");

struct s_140310300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310300_33) == 20, "");

struct s_140310300_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310300_34) == 76, "");

// 0x140310300 sub_140310300 (537 bytes)
// likely: that there is no result (heuristic)
void sub_140310300(void *a1)
{
    int32_t v1, v3, v4, v7, v10, v14, v16;
    struct s_140310300_33 *v2;
    int64_t v5;
    uint32_t v6, v8, v13, v15;
    void *v9;
    uint64_t v11;
    struct s_140310300_34 *v12;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[8];
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];

    local_68 = (uint64_t)&g_1423db6a0;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)&g_1423db6b0;
    local_50 = 0xffffffff;
    *(uint64_u *)local_4c = 0;
    if (*(uint32_u *)&g_1423db6c8 == 0) {
        v1 = 0;
    } else {
        sub_1402d86e0(&local_60);
        v1 = *(uint32_u *)local_4c;
    }
    local_40 = (uint64_t)&g_1423db6a0;
    local_38 = (uint64_t)&g_1423db6a0;
    *(uint64_u *)local_30 = 0;
    for (;;) {
        if (v1 < 0) break;
        if (v1 >= *(int32_u *)(local_58 + 24)) break;
        v2 = *(ptr_u *)(*(uint64_u *)local_68 + (int64_t)v1 * 24 + 8);
        v3 = v2->f0x10_32;
        if (v3 == 0) goto continue_b17;
        v4 = 0;
        v5 = 0;
        v6 = *(uint64_u *)v2->f0x8_64 != (uint64_t)a1;
        v7 = 0;
        do {
            v8 = v4 + 1;
            v5 = v5 + 1;
            if (v5 < v3) {
                v9 = (void *)(v2->f0x8_64 + (v5 << 3));
                while (v6 == (*(uint64_u *)v9 != (uint64_t)a1)) {
                    v8 = v8 + 1;
                    v5 = v5 + 1;
                    if (v5 >= v3) break;
                    v9 = v9 + 8;
                }
            }
            v10 = v8 - v4;
            if (v6 == 0) goto continue_b15;
            if (v7 != v4) {
                v11 = v2->f0x8_64;
                memmove(v11 + ((int64_t)v7 << 3), v11 + ((int64_t)v4 << 3), (int64_t)v10 << 3) /* likely */;
            }
            v7 = v7 + v10;
        continue_b15:
            v4 = v8;
            v6 = v6 ^ 1;
        } while (v5 < v3);
        v2->f0x10_32 = v7;
    continue_b17:
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v1 = *(uint32_u *)local_4c;
    }
    if (*(uint32_u *)local_30 == 0 || *(uint32_u *)&local_30[4] == 0) {
        return;
    }
    v12 = (struct s_140310300_34 *)local_38;
    v13 = v12->f0x8_32 - v12->f0x34_32;
    if (v13 < 4) {
        v14 = 1;
    } else {
        v15 = v13 >> 1;
        v14 = (uint32_t)1 << ((uint8_t)((32 - clz32(v15 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v15 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v13 < 1) {
        return;
    }
    v16 = v12->f0x48_32;
    if (v16 != 0) {
        if (v16 >= v14 && v16 <= v14) {
            return;
        }
    }
    v12->f0x48_32 = v14;
    sub_14030ce40(v12);
    return;
}

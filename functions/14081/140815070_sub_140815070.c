/* sub_140815070 @ 0x140815070
 * 522 bytes, 27 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081512f memmove (import)
 *   0x140815180 sub_140324c10
 *   0x1408151a3 memcpy (import)
 *   0x1408151d6 sub_140324c10
 *   0x1408151f9 memcpy (import)
 *   0x140815209 sub_1403c4d50
 *   0x140815234 sub_140396550
 *   0x14081524d sub_140324820
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ca2c50 u"Attempt to remove %s from navigation octree but it isn't the..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140815070(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140815070_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140815070_32 * */
    uint64_t f0x30_64; /* struct s_140815070_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140815070_1) == 56, "");

struct s_140815070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140815070_32) == 20, "");

struct s_140815070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140815070_33) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140815070 sub_140815070 (522 bytes)
// likely: the result (heuristic)
int32_t sub_140815070(uint64_t a1, struct s_140815070_1 *a2)
{
    struct s_140815070_32 *v1;
    int32_t v2, v3, v6, v9, v16, v18;
    int64_t v4;
    uint32_t v5, v7, v12, v14;
    void *v8;
    uint64_t v10, v15, v17, v19;
    bool v11;
    struct s_140815070_33 *v13;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = (struct s_140815070_32 *)a2->f0x28_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (v2 != 0) {
            v3 = 0;
            v4 = 0;
            v5 = *(uint64_u *)v1->f0x8_64 != (uint64_t)a2;
            v6 = 0;
            do {
                v7 = v3 + 1;
                v4 = v4 + 1;
                if (v4 < v2) {
                    v8 = (void *)(v1->f0x8_64 + (v4 << 3));
                    while (v5 == (*(uint64_u *)v8 != (uint64_t)a2)) {
                        v7 = v7 + 1;
                        v4 = v4 + 1;
                        if (v4 >= v2) break;
                        v8 = v8 + 8;
                    }
                }
                v9 = v7 - v3;
                if (v5 == 0) goto continue_b13;
                if (v6 != v3) {
                    v10 = v1->f0x8_64;
                    memmove(v10 + ((int64_t)v6 << 3), v10 + ((int64_t)v3 << 3), (int64_t)v9 << 3) /* likely */;
                }
                v6 = v6 + v9;
            continue_b13:
                v3 = v7;
                v5 = v5 ^ 1;
            } while (v4 < v2);
            v1->f0x10_32 = v6;
            v11 = v2 - v6 > 0;
            if (v11) {
                v12 = v11;
                a2->f0x28_64 = 0;
                return v12;
            }
            v12 = v11;
        } else {
            v12 = 0;
        }
        v13 = (struct s_140815070_33 *)a2->f0x30_64;
        if (v13 != NULL) {
            if (v13->f0x38_32 != -1) {
                sub_1403c4d50((void *)v13 + 72, &local_38);
                v14 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 16;
                *(uint32_u *)&local_30[4] = 16;
                v15 = sub_140324c10(0, 32, 8) /* likely */;
                local_38 = v15;
                v16 = *(uint32_u *)local_30;
                if (v16 == 0) {
                    v14 = v16;
                } else {
                    memcpy(v15, u"<uninitialized>", (int64_t)v16 << 1) /* likely */;
                    v14 = *(uint32_u *)local_30;
                }
            }
        } else {
            local_38 = (uint64_t)v13;
            *(uint32_u *)local_30 = 5;
            *(uint32_u *)&local_30[4] = 5;
            v17 = sub_140324c10(v13, 10, 8) /* likely */;
            local_38 = v17;
            v18 = *(uint32_u *)local_30;
            if (v18 == 0) {
                v14 = v18;
            } else {
                memcpy(v17, u"None", (int64_t)v18 << 1) /* likely */;
                v14 = *(uint32_u *)local_30;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Attempt to remove %s from navigation octree but it isn't there", v14 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_30 = 0;
        v19 = local_38;
        if (v19 == 0) {
            a2->f0x28_64 = 0;
            return v12;
        }
        sub_140324820(v19) /* likely */;
        a2->f0x28_64 = 0;
        return v12;
    }
    return 0;
}

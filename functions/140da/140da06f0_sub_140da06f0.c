/* sub_140da06f0 @ 0x140da06f0
 * 578 bytes, 38 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da0760 sub_140d9dc80
 *   0x140da077b wcslen (import)
 *   0x140da07a3 sub_140324c10
 *   0x140da07c0 memcpy (import)
 *   0x140da07dd (indirect)
 *   0x140da080a sub_140324820
 *   0x140da084d sub_140d9dc80
 *   0x140da086a wcslen (import)
 *   0x140da0898 sub_140324c10
 *   0x140da08b8 memcpy (import)
 *   0x140da08d1 (indirect)
 *   0x140da08ef sub_140324820
 *   0x140da0922 sub_140324820
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i32@rax sub_140da06f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da06f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da06f0_1) == 12, "");

struct s_140da06f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da06f0_0) == 40, "");

// 0x140da06f0 sub_140da06f0 (578 bytes)
// likely: the result (heuristic)
int32_t sub_140da06f0(struct s_140da06f0_0 *a1, struct s_140da06f0_1 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v3, *v8, *v11;
    uint32_t v4;
    uint64_t v5, v6, v7, v10;
    int64_t v9, v12;
    uint64_t local_48;
    uint8_t local_40[8];

    v1 = (void *)a5;
    if ((a2->f0x0_64 != 0) ^ (a2->f0x8_32 != -1)) {
        v2 = (void *)a1->f0x20_64;
        v3 = (void *)a1 + 16;
        if (v2 != NULL) {
            v4 = 2;
            for (;;) {
                if ((uint32_t)sub_140d9dc80(v3, a2, v1, v2 + 8) == 1) {
                    if (v1 == NULL || *(uint16_u *)v1 == 0) {
                        v5 = 0;
                    } else {
                        v5 = (uint32_t)(wcslen(v1) /* likely */ + 1);
                    }
                    local_48 = 0;
                    *(uint32_u *)local_40 = v5;
                    *(uint32_u *)&local_40[4] = v5;
                    if ((int32_t)v5 < 1) {
                        v6 = 0;
                        v7 = 0;
                    } else {
                        v6 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
                        local_48 = v6;
                        v7 = v6;
                    }
                    if ((uint32_t)v5 != 0) {
                        memcpy(v6, v1, (int64_t)(int32_t)v5 << 1) /* likely */;
                    }
                    v8 = *(ptr_u *)&g_1423b8e88;
                    v9 = VCALL(v8, 24)(v8, (uint32_t)v5 != 0 ? v6 : (uint64_t)&g_141a682c0) /* likely */;
                    if (v9 > 0) {
                        *(uint64_u *)a4 = v9;
                        if (v7 == 0) {
                            return 1;
                        }
                        break;
                    }
                    *(uint64_u *)local_40 = 0;
                    if (v6 == 0) {
                        v4 = 66;
                    } else {
                        sub_140324820(v6) /* likely */;
                        local_48 = 0;
                        v4 = 66;
                    }
                }
                v2 = *(ptr_u *)v2;
                if (v2 == NULL) {
                    return v4;
                }
            }
        } else {
            if ((uint32_t)sub_140d9dc80(v3, a2, v1, 0) != 1) {
                v4 = 2;
                return v4;
            }
            if (v1 == NULL || *(uint16_u *)v1 == 0) {
                v10 = 0;
            } else {
                v10 = (uint32_t)(wcslen(v1) /* likely */ + 1);
            }
            local_48 = 0;
            *(uint32_u *)local_40 = v10;
            *(uint32_u *)&local_40[4] = v10;
            if ((int32_t)v10 < 1) {
                v7 = 0;
            } else {
                v7 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
                local_48 = v7;
            }
            if ((uint32_t)v10 != 0) {
                memcpy(v7, v1, (int64_t)(int32_t)v10 << 1) /* likely */;
            }
            v11 = *(ptr_u *)&g_1423b8e88;
            v12 = VCALL(v11, 24)(v11, (uint32_t)v10 != 0 ? v7 : (uint64_t)&g_141a682c0) /* likely */;
            if (v12 < 1) {
                if (v7 == 0) {
                    v4 = 66;
                    return v4;
                }
                sub_140324820(v7) /* likely */;
                v4 = 66;
                return v4;
            }
            *(uint64_u *)a4 = v12;
            if (v7 == 0) {
                return 1;
            }
        }
        sub_140324820(v7) /* likely */;
        return 1;
    }
    return 31;
}

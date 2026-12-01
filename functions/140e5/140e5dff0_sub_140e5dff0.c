/* sub_140e5dff0 @ 0x140e5dff0
 * 481 bytes, 27 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5e02f (indirect)
 *   0x140e5e04f sub_1403c4d50
 *   0x140e5e084 sub_1403963c0
 *   0x140e5e09b sub_140324820
 *   0x140e5e0b2 sub_140303d60
 *   0x140e5e0bf sub_140e29e60
 *   0x140e5e111 sub_1407025f0
 *   0x140e5e172 sub_1403c4d50
 *   0x140e5e198 sub_1403963c0
 *   0x140e5e1af sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e5e190 u"UTimersComponent_X::SetTimerInternal called with invalid Cal..."
 *   0x141e5e220 u"UTimersComponent_X::SetTimerInternal called with invalid Rat..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_140e5dff0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i32 a3@r9)  [parameters at least these (an indirect call may also read r8, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e29e60_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e5dff0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5dff0_1) == 16, "");

struct s_140e5dff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140e5dff0_33 * */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5dff0_0) == 124, "");

struct s_140e5dff0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5dff0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5dff0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5dff0_33) == 40, "");

struct s_140e5dff0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5dff0_34) == 12, "");

// 0x140e5dff0 sub_140e5dff0 (481 bytes)
// likely: the result (heuristic)
void *sub_140e5dff0(struct s_140e5dff0_0 *a1, struct s_140e5dff0_1 *a2, float a3, uint32_t a4)
{
    void *v1, *v3;
    struct s_140e5dff0_33 *v2;
    uint64_t v4, v8, v9, v11, v12;
    uint32_t v5;
    int64_t v6;
    struct s_140e5dff0_32 *v7;
    struct s_140e5dff0_34 *v10;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;

    if (a2->f0x8_64 != 0) {
        v1 = (void *)a2->f0x0_64;
        if (v1 != NULL) {
            if ((uint32_t)VCALL(v1, 14)(v1) /* likely */ == 0) {
                if (!(0.0f > a3)) {
                    if (f32_unordered(a3, 0.0f) || f32_lessgreater(a3, 0.0f)) {
                        v2 = (struct s_140e5dff0_33 *)a1->f0x70_64;
                        v3 = (void *)v2 + (int64_t)(int32_t)a1->f0x78_32 * 40;
                        v4 = a2->f0x8_64;
                        while (v2 != v3) {
                            if (v2->f0x4_64 == v4 && v2->f0x18_64 == a2->f0x0_64) {
                                v5 = v2->f0x0_32;
                                v2->f0xc_f32 = a3;
                                v2->f0x10_32 = 0;
                                v2->f0x0_32 = (v5 & 0xfffffff8) ^ (a4 & 1);
                                v2->f0x24_32 = 0;
                                return (void *)v2;
                            }
                            v2 = (void *)v2 + 40;
                        }
                        v6 = sub_1407025f0((void *)a1 + 112, 1);
                        v2 = (struct s_140e5dff0_33 *)(a1->f0x70_64 + (int64_t)(int32_t)v6 * 40);
                        v2->f0x18_64 = a2->f0x0_64;
                        v2->f0x4_64 = a2->f0x8_64;
                        v2->f0x0_32 = v2->f0x0_32 ^ ((v2->f0x0_32 ^ a4) & 1);
                        v2->f0xc_f32 = a3;
                        *(uint32_u *)((void *)v2 + 20) = 0x3f800000;
                        return (void *)v2;
                    }
                } else {
                    v7 = (struct s_140e5dff0_32 *)sub_1403c4d50((void *)a2 + 8, &local_38);
                    if (v7->f0x8_32 == 0) {
                        v8 = (uint64_t)&g_141a682c0;
                    } else {
                        v8 = v7->f0x0_64;
                    }
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UTimersComponent_X::SetTimerInternal called with invalid Rate %f (%s)", (double)a3, v8) /* likely */;
                    local_30 = 0;
                    v9 = local_38;
                    if (v9 != 0) {
                        sub_140324820(v9) /* likely */;
                    }
                }
                local_28 = 0;
                local_20 = 0;
                sub_140303d60(&local_38, a2);
                sub_140e29e60(a1, &local_38);
                return NULL;
            }
        }
    }
    v10 = (struct s_140e5dff0_34 *)sub_1403c4d50((void *)a2 + 8, &local_38);
    if (v10->f0x8_32 == 0) {
        v11 = (uint64_t)&g_141a682c0;
    } else {
        v11 = v10->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UTimersComponent_X::SetTimerInternal called with invalid Callback (%s)", v11) /* likely */;
    local_30 = 0;
    v12 = local_38;
    if (v12 == 0) {
        return NULL;
    }
    sub_140324820(v12) /* likely */;
    return NULL;
}

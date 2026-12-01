/* sub_140c4a640 @ 0x140c4a640
 * 355 bytes, 21 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4a6a9 sub_140324c10
 *   0x140c4a6d7 memcpy (import)
 *   0x140c4a70b sub_140324c10
 *   0x140c4a733 memcpy (import)
 *   0x140c4a759 (indirect)
 *   0x140c4a76d sub_140324820
 *   0x140c4a783 sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250b420 g_14250b420 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d89a80 slot 3, class_141e2b528 slot 3
 * vtable slots:
 *   slot 3 of 0x141d89cf0 vtable_141d89cf0 [code]
 *   slot 3 of 0x141e2b7f0 vtable_141e2b7f0 [code]
 * interface:
 *   signature: void sub_140c4a640(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c4a640_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4a640_3) == 12, "");

struct class_141a608a0; /* likely: a class, its layout is in types.h */

struct s_140c4a640_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4a640_32) == 12, "");

// 0x140c4a640 sub_140c4a640 (355 bytes)
// likely: that there is no result (heuristic)
void sub_140c4a640(struct class_141a608a0 *this, uint8_t a2, uint8_t a3, struct s_140c4a640_3 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v5, v7, v12, v14, v16, v17;
    int32_t v2, v4, v9, v11;
    bool v3, v10;
    uint32_t v6, v13;
    struct s_140c4a640_32 *v8;
    void *v15;
    uint8_t local_38;
    uint8_t local_37;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t local_20;
    uint8_t local_18[8];
    uint32_t local_10;

    local_30 = 0;
    *(uint64_u *)local_28 = 0;
    local_20 = 0;
    *(uint64_u *)local_18 = 0;
    local_38 = a2;
    local_37 = a3;
    if ((void *)&local_30 == a4) {
        v1 = 0;
    } else {
        v2 = a4->f0x8_32;
        *(uint32_u *)&local_28[4] = v2;
        *(uint32_u *)local_28 = v2;
        if (v2 < 1) {
            v3 = v2 == 0;
            v4 = v2;
            v5 = 0;
            v1 = 0;
        } else {
            v5 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_30 = v5;
            v6 = *(uint32_u *)local_28;
            v3 = v6 == 0;
            v4 = v6;
            v1 = local_20;
        }
        if (!v3) {
            if (a4->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = a4->f0x0_64;
            }
            memcpy(v5, v7, (int64_t)v4 << 1) /* likely */;
            v1 = local_20;
        }
    }
    v8 = (struct s_140c4a640_32 *)a5;
    if ((void *)&local_20 != v8) {
        v9 = v8->f0x8_32;
        *(uint32_u *)&local_18[4] = v9;
        *(uint32_u *)local_18 = v9;
        if (v1 == 0) {
            if (v9 < 1) {
                v10 = v9 == 0;
                v11 = v9;
                v12 = 0;
                goto L_b12;
            }
        }
        v12 = sub_140324c10(v1, (uint32_t)(v9 << 1), 8) /* likely */;
        local_20 = v12;
        v13 = *(uint32_u *)local_18;
        v10 = v13 == 0;
        v11 = v13;
    L_b12:
        if (!v10) {
            if (v8->f0x8_32 == 0) {
                v14 = (uint64_t)&g_141a682c0;
            } else {
                v14 = v8->f0x0_64;
            }
            memcpy(v12, v14, (int64_t)v11 << 1) /* likely */;
        }
    }
    local_10 = a6;
    v15 = (void *)this - 96;
    VCALL(v15, 69)(v15, *(uint64_u *)&g_14250b420, (void *)this + 40, &local_38, 0) /* likely */;
    *(uint64_u *)local_18 = 0;
    v16 = local_20;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        local_20 = 0;
    }
    *(uint64_u *)local_28 = 0;
    v17 = local_30;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return;
}

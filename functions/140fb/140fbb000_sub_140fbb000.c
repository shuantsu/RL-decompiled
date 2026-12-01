/* sub_140fbb000 @ 0x140fbb000
 * 566 bytes, 37 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbb0a0 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fbb121 sub_1410355a0
 *   0x140fbb129 sub_141003fd0
 *   0x140fbb158 (indirect)
 *   0x140fbb199 sub_140fe0560
 *   0x140fbb1f1 sub_140fe03e0
 *   0x140fbb20e (indirect)
 * structure: 22 ifs, 0 switches, 2 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f180c8 g_141f180c8 stored
 *   0x142517c10 g_142517c10 read 8
 * interface:
 *   signature: void sub_140fbb000(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbb000_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb000_0) == 8, "");

struct s_140fbb000_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fbb000_33 * */
    uint64_t f0x8_64; /* struct s_140fbb000_33 * */
    uint64_t f0x10_64; /* struct s_140fbb000_33 * */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb000_32) == 40, "");

struct s_140fbb000_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fbb000_33 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb000_33) == 24, "");

struct s_140fbb000_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fe0560_1 * */
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb000_34) == 29, "");

struct s_140fe03e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe0560_1; /* likely: accessed elsewhere (types.h) */

// 0x140fbb000 sub_140fbb000 (566 bytes)
// likely: that there is no result (heuristic)
void sub_140fbb000(struct s_140fbb000_0 *a1, uint32_t a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    int32_t v1;
    struct s_140fbb000_32 *v2;
    struct s_140fbb000_33 *v3, *v6, *v7, *v8, *v9, *v10;
    bool v4;
    struct s_140fbb000_34 *v5;
    void *v11;
    struct s_140fe03e0_0 *v12;
    struct s_140fe0560_1 *v13, *v15;
    float v14;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint16_t local_34;
    uint8_t local_32;

    v1 = a6;
    if (v1 == 0) {
        v2 = (void *)a1 + 312;
    } else if (v1 != 4) {
        v2 = NULL;
    } else {
        v2 = (void *)a1 + 352;
    }
    v3 = (struct s_140fbb000_33 *)v2->f0x0_64;
    v4 = v3 == NULL;
    if (v4) {
        v5 = NULL;
    } else {
        v6 = v3;
        for (;;) {
            if (v6->f0x8_32 != a2) goto continue_140fbb065;
            if ((uint64_t)v6 != 0xfffffffffffffff0) {
                v5 = (void *)v6 + 16;
                goto L_b28;
            }
            if (!v4) break;
            v5 = NULL;
            goto L_b14;
        continue_140fbb065:
            v6 = (struct s_140fbb000_33 *)v6->f0x0_64;
            if (v6 == NULL) break;
        }
        while (v3->f0x8_32 != a2) {
            v3 = (struct s_140fbb000_33 *)v3->f0x0_64;
            if (v3 == NULL) {
                v5 = NULL;
                goto L_b14;
            }
        }
        if ((uint64_t)v3 != 0xfffffffffffffff0) {
            v5 = (void *)v3 + 16;
            sub_1410355a0(v5, a1);
            goto L_b28;
        }
        v5 = (void *)v3 + 16;
    }
L_b14:
    v7 = (struct s_140fbb000_33 *)v2->f0x10_64;
    if (v7 == NULL) {
        v7 = (struct s_140fbb000_33 *)AK__MemoryMgr__Malloc(0, 48) /* likely */;
        if (v7 == NULL) {
            return;
        }
        if ((uint64_t)v7 != 0xfffffffffffffff8) {
            v7->f0x10_64 = (uint64_t)&g_141f180c8;
        }
        v7->f0x0_64 = v2->f0x10_64;
        v2->f0x10_64 = (uint64_t)v7;
    }
    v8 = (struct s_140fbb000_33 *)v2->f0x8_64;
    if (v8 != NULL) {
        v8->f0x0_64 = (uint64_t)v7;
    } else {
        v2->f0x0_64 = (uint64_t)v7;
    }
    v9 = (struct s_140fbb000_33 *)v2->f0x10_64;
    v2->f0x8_64 = (uint64_t)v9;
    v2->f0x10_64 = v9->f0x0_64;
    v9->f0x0_64 = 0;
    v2->f0x24_32 = v2->f0x24_32 + 1;
    v10 = (struct s_140fbb000_33 *)v2->f0x8_64;
    if ((uint64_t)v10 != 0xfffffffffffffff8) {
        v10->f0x8_32 = a2;
        v5 = (void *)v10 + 16;
    }
    if (v5 == NULL) {
        return;
    }
    sub_1410355a0(v5, a1);
L_b28:
    if (sub_141003fd0(a1) == 0) {
        return;
    }
    v11 = (void *)a1->f0x0_64;
    a6 = 0;
    *(uint8_t *)&a6 = v1;
    VTCALL(v11, 67)(a1, &a6) /* likely */;
    v5->f0x1c_8 = 0;
    v12 = *(ptr_u *)&g_142517c10;
    if (v12 == NULL) {
        return;
    }
    v13 = (struct s_140fe0560_1 *)v5->f0x10_64;
    if (v13 != NULL) {
        sub_140fe0560(__noarg, v13, (int64_t)v1, a3, a4, a5, 2);
        return;
    }
    v14 = v5->f0x18_f32;
    if (f32_lessgreater(v14, as_f32((uint32_t)a3))) {
        if (a4 != 0) {
            local_3c = a5;
            local_48 = as_u32(v14);
            local_44 = a3;
            local_58 = (uint64_t)v5;
            local_50 = v1;
            local_40 = a4;
            local_38 = 17;
            local_34 = 257;
            local_32 = 0;
            v15 = (struct s_140fe0560_1 *)sub_140fe03e0(v12, &local_58, 0);
            v5->f0x10_64 = (uint64_t)v15;
            if (v15 != NULL) {
                return;
            }
        }
    }
    VCALL(v5, 0)(v5, (int64_t)v1, a3, 1) /* likely */;
    return;
}

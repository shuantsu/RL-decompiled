/* sub_140fadcd0 @ 0x140fadcd0
 * 594 bytes, 39 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fadd9a EnterCriticalSection (import)
 *   0x140faddb1 LeaveCriticalSection (import)
 *   0x140faddf2 LeaveCriticalSection (import)
 *   0x140fade21 (indirect)
 *   0x140fade50 sub_140fad470
 *   0x140fade74 sub_140fadf30
 *   0x140fadf17 SetEvent (import)
 * structure: 24 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: void sub_140fadcd0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fadcd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fadcd0_0) == 12, "");

struct s_140fadcd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fadcd0_2) == 16, "");

struct s_140fadcd0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[1];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fadcd0_32) == 14, "");

struct s_140fadcd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[528];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[44];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[4];
    uint64_t f0x248_64;
    uint64_t f0x250_64; /* pointer */
    uint32_t f0x258_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fadcd0_33) == 604, "");

struct s_140fadcd0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fadcd0_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[124];
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fadcd0_34) == 149, "");

// 0x140fadcd0 sub_140fadcd0 (594 bytes)
// likely: that there is no result (heuristic)
void sub_140fadcd0(struct s_140fadcd0_0 *a1, uint32_t a2, struct s_140fadcd0_2 *a3)
{
    void *v1, *v6, *v18, *v25;
    struct s_140fadcd0_32 *v2;
    uint32_t v3, v7, v8, v12, v13, v17, v19, v20, v21, v24;
    struct s_140fadcd0_33 *v4;
    int32_t v5, v10, v15;
    struct s_140fadcd0_34 *v9;
    uint64_t v11, v22, v23;
    bool v14;
    uint8_t v16;
    uint8_t local_38[8];
    uint32_t local_30;

    v1 = (void *)a1->f0x0_64;
    if ((uint64_t)v1 == (uint64_t)v1 + ((uint64_t)a1->f0x8_32 << 3)) {
        return;
    }
    do {
        v2 = *(ptr_u *)v1;
        if (v2->f0xd_8 != 4) goto continue_b33;
        if (v2->f0x0_32 != a2) goto continue_b33;
        v3 = v2->f0x8_32;
        if (v3 != 0 && v3 != 5) goto continue_b33;
        v4 = *(ptr_u *)&g_142517bf8;
        for (;;) {
            v5 = v4->f0x210_32;
            if (v5 < 0) {
                v6 = (void *)v4 + 536;
                EnterCriticalSection(v6) /* likely */;
                if ((int32_t)v4->f0x210_32 < 0) break;
                LeaveCriticalSection(v6) /* likely */;
            } else {
                v7 = v4->f0x210_32;
                v4->f0x210_32 = (uint32_t)v5 == v7 ? (uint32_t)(v5 + 1) : v7;
                if ((uint32_t)v5 == v7) break;
            }
        }
        v8 = v4->f0x258_32;
        if (v8 == 0) {
            v9 = NULL;
        } else {
            v9 = *(ptr_u *)(v4->f0x250_64 + ((uint64_t)(a2 % v8) << 3));
            if (v9 != NULL) {
                while (v9->f0x10_32 != a2) {
                    v9 = (struct s_140fadcd0_34 *)v9->f0x8_64;
                    if (v9 == NULL) break;
                }
            }
            if (v9 != NULL) {
                v9->f0x14_32 = v9->f0x14_32 + 1;
            }
        }
        v10 = v4->f0x210_32;
        if (v10 < 0) {
            LeaveCriticalSection((void *)v4 + 536) /* likely */;
        } else {
            v11 = (uint32_t)v10;
            for (;;) {
                v12 = v11 - 1;
                v13 = v4->f0x210_32;
                v14 = (uint32_t)v11 == v13;
                v4->f0x210_32 = v14 ? v12 : v13;
                if (v14) break;
                v15 = v4->f0x210_32;
                if (v15 <= -1) {
                    LeaveCriticalSection((void *)v4 + 536) /* likely */;
                    goto L_b24;
                }
                v11 = (uint32_t)v15;
            }
            if (v12 == 0 && (int32_t)v4->f0x240_32 >= 1) {
                SetEvent(v4->f0x248_64) /* likely */;
            }
        }
    L_b24:
        if (v9 == NULL) goto continue_b33;
        v16 = v9->f0x94_8 & 1;
        v17 = v9->f0x14_32;
        v9->f0x14_32 = v17 - 1;
        if (v17 == 1) {
            VCALL(v9, 3)(v9) /* likely */;
        }
        if (v16 == 0) goto continue_b33;
        v18 = (void *)(*(uint64_u *)v1 + 24);
        *(uint32_u *)local_38 = 0;
        *(uint32_u *)&local_38[4] = 0x3f800000;
        local_30 = v3;
        sub_140fad470(v18, &local_38[4], local_38);
        v19 = a3->f0xc_32;
        v20 = a3->f0x8_32;
        if (v20 >= v19) {
            if ((uint8_t)sub_140fadf30(a3, v19 == 0 ? 1 : (v19 >> 1) + v19) == 0) goto continue_b33;
        }
        if (v20 >= a3->f0xc_32) goto continue_b33;
        v21 = a3->f0x8_32;
        v22 = a3->f0x0_64 + (uint64_t)v21 * 12;
        a3->f0x8_32 = v21 + 1;
        if (v22 != 0) {
            v23 = *(uint64_u *)local_38;
            v24 = local_30;
            *(uint32_u *)(v22 + 4) = 0x3f800000;
            v25 = (void *)(v22 + 8);
            *(uint32_u *)v25 = 56;
            *(uint64_u *)v22 = v23;
            *(uint32_u *)v25 = v24;
        }
    continue_b33:
        v1 = v1 + 8;
    } while ((uint64_t)v1 != a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 3));
    return;
}

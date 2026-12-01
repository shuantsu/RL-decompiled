/* sub_140fae370 @ 0x140fae370
 * 496 bytes, 31 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fae432 EnterCriticalSection (import)
 *   0x140fae449 LeaveCriticalSection (import)
 *   0x140fae482 LeaveCriticalSection (import)
 *   0x140fae4bf sub_140fae370
 *   0x140fae4da sub_140fae7e0
 *   0x140fae4f4 (indirect)
 *   0x140fae555 SetEvent (import)
 * structure: 17 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i64@rax sub_140fae370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fae370_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fae370_2) == 12, "");

struct s_141015dc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140fae370_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fae370_1) == 20, "");

struct s_140fae370_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[9];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fae370_32) == 14, "");

struct s_140fae370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[528];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[44];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[4];
    uint64_t f0x248_64;
    uint64_t f0x250_64; /* pointer */
    uint32_t f0x258_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fae370_33) == 604, "");

struct s_140fae370_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fae370_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fae370_34) == 24, "");

// 0x140fae370 sub_140fae370 (496 bytes)
// likely: the result (heuristic)
uint64_t sub_140fae370(void *a1, struct s_140fae370_1 *a2, struct s_140fae370_2 *a3, struct s_141015dc0_2 *a4, uint64_t a5)
{
    void *v1, *v2, *v8;
    uint64_t v3, v13, v18;
    struct s_140fae370_32 *v4;
    uint32_t v5, v9, v10, v14, v15, v19;
    struct s_140fae370_33 *v6;
    int32_t v7, v12, v17;
    struct s_140fae370_34 *v11;
    bool v16;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    v1 = (void *)a3->f0x0_64;
    v2 = (void *)(uint64_t)a3->f0x8_32;
    if ((uint64_t)v1 == (uint64_t)v1 + ((uint64_t)v2 << 3)) {
        return (uint64_t)v2;
    }
    v3 = a5;
    do {
        v4 = *(ptr_u *)v1;
        if (v4->f0xd_8 != 4) goto continue_b25;
        v5 = v4->f0x0_32;
        v6 = *(ptr_u *)&g_142517bf8;
        for (;;) {
            v7 = v6->f0x210_32;
            if (v7 < 0) {
                v8 = (void *)v6 + 536;
                EnterCriticalSection(v8) /* likely */;
                if ((int32_t)v6->f0x210_32 < 0) break;
                LeaveCriticalSection(v8) /* likely */;
            } else {
                v9 = v6->f0x210_32;
                v6->f0x210_32 = (uint32_t)v7 == v9 ? (uint32_t)(v7 + 1) : v9;
                if ((uint32_t)v7 == v9) break;
            }
        }
        v10 = v6->f0x258_32;
        if (v10 == 0) {
            v11 = NULL;
        } else {
            v11 = *(ptr_u *)(v6->f0x250_64 + ((uint64_t)(v5 % v10) << 3));
            if (v11 != NULL) {
                while (v11->f0x10_32 != v5) {
                    v11 = (struct s_140fae370_34 *)v11->f0x8_64;
                    if (v11 == NULL) break;
                }
            }
            if (v11 != NULL) {
                v11->f0x14_32 = v11->f0x14_32 + 1;
            }
        }
        v12 = v6->f0x210_32;
        if (v12 < 0) {
            LeaveCriticalSection((void *)v6 + 536) /* likely */;
        } else {
            v13 = (uint32_t)v12;
            for (;;) {
                v14 = v13 - 1;
                v15 = v6->f0x210_32;
                v16 = (uint32_t)v13 == v15;
                v6->f0x210_32 = v16 ? v14 : v15;
                if (v16) break;
                v17 = v6->f0x210_32;
                if (v17 <= -1) {
                    LeaveCriticalSection((void *)v6 + 536) /* likely */;
                    goto L_b22;
                }
                v13 = (uint32_t)v17;
            }
            if (v14 == 0 && (int32_t)v6->f0x240_32 >= 1) {
                SetEvent(v6->f0x248_64) /* likely */;
            }
        }
    L_b22:
        if (v11 == NULL) goto continue_b25;
        v18 = shadow_0;
        local_48 = a2->f0x0_64;
        local_38 = a2->f0x10_32;
        local_40 = 0;
        sub_140fae370(v18, &local_48, (void *)v11 + 72, a4, v3) /* likely */;
        sub_140fae7e0(shadow_0, v11, a2, a4, v3);
        v19 = v11->f0x14_32;
        v11->f0x14_32 = v19 - 1;
        if (v19 == 1) {
            VCALL(v11, 3)(v11) /* likely */;
        }
    continue_b25:
        v1 = v1 + 8;
        v2 = (void *)a3->f0x0_64;
    } while ((uint64_t)v1 != (uint64_t)v2 + ((uint64_t)a3->f0x8_32 << 3));
    return (uint64_t)v2;
}

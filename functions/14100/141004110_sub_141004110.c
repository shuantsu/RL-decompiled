/* sub_141004110 @ 0x141004110
 * 484 bytes, 37 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141004211 EnterCriticalSection (import)
 *   0x141004228 LeaveCriticalSection (import)
 *   0x141004262 LeaveCriticalSection (import)
 *   0x1410042b2 (indirect)
 *   0x1410042e9 SetEvent (import)
 * structure: 20 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 31, class_141f17a40 slot 31, class_141f17d80 slot 31, class_141f1a790 slot 31, class_141f1b9b0 slot 31, class_141f1c5e8 slot 31, class_141f1c930 slot 31, class_141f1dd40 slot 31, … (22 in all)
 * vtable slots:
 *   slot 31 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 31 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 31 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 31 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 31 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 31 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 31 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 31 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 31 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 31 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 31 of 0x141f1e680 vtable_141f1e680 [code]
 *   slot 31 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 31 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 31 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 31 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 31 of 0x141f20220 vtable_141f20220 [code]
 * interface:
 *   signature: i8@rax sub_141004110(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141004110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_141004110_0 * */
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141004110_0) == 152, "");

struct s_141004110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[44];
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[4];
    uint64_t f0x1f0_64;
    uint64_t f0x1f8_64; /* pointer */
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141004110_32) == 516, "");

struct s_141004110_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141004110_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[480];
    uint8_t f0x1f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141004110_33) == 505, "");

// 0x141004110 sub_141004110 (484 bytes)
// likely: the result (heuristic)
int8_t sub_141004110(struct s_141004110_0 *a1, void *a2)
{
    struct s_141004110_0 *v1;
    void *v2, *v11, *v22, *v23;
    uint8_t v3, v5, v21;
    uint64_t v4, v6, v16;
    uint32_t v7, v9, v12, v13, v17, v18, v24;
    struct s_141004110_32 *v8;
    int32_t v10, v15, v20;
    struct s_141004110_33 *v14;
    bool v19;
    uint32_t local_18;

    *(uint32_u *)a2 = 0;
    for (;;) {
        v1 = (struct s_141004110_0 *)a1->f0x70_64;
        if ((a1->f0x90_64 & 0xfff800000000) != 0 || v1 == NULL) {
            break;
        } else {
            a1 = v1;
        }
    }
    v2 = (void *)a1->f0x88_64;
    v3 = 0;
    local_18 = 0;
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v5 = *(uint8_t *)v2;
        v6 = 0;
        for (;;) {
            v7 = v6 + 1;
            if (*(uint8_t *)(v2 + v7) == 85) break;
            if (v7 >= v5) {
                v4 = 0;
                goto L_b8;
            }
            v6 = v7;
        }
        v4 = (((uint64_t)v5 + 4) & 0xfffffffc) + (uint64_t)v2 + (v6 << 2);
    }
L_b8:
    v8 = *(ptr_u *)&g_142517bf8;
    v9 = *(uint32_u *)(v4 != 0 ? v4 : (uint64_t)&local_18);
    for (;;) {
        v10 = v8->f0x1b8_32;
        if (v10 < 0) {
            v11 = (void *)v8 + 448;
            EnterCriticalSection(v11) /* likely */;
            if ((int32_t)v8->f0x1b8_32 < 0) break;
            LeaveCriticalSection(v11) /* likely */;
        } else {
            v12 = v8->f0x1b8_32;
            v8->f0x1b8_32 = (uint32_t)v10 == v12 ? (uint32_t)(v10 + 1) : v12;
            if ((uint32_t)v10 == v12) break;
        }
    }
    v13 = v8->f0x200_32;
    if (v13 == 0) {
        v14 = NULL;
    } else {
        v14 = *(ptr_u *)(v8->f0x1f8_64 + ((uint64_t)(v9 % v13) << 3));
        if (v14 != NULL) {
            while (v14->f0x10_32 != v9) {
                v14 = (struct s_141004110_33 *)v14->f0x8_64;
                if (v14 == NULL) break;
            }
        }
        if (v14 != NULL) {
            v14->f0x14_32 = v14->f0x14_32 + 1;
        }
    }
    v15 = v8->f0x1b8_32;
    if (v15 < 0) {
        LeaveCriticalSection((void *)v8 + 448) /* likely */;
    } else {
        v16 = (uint32_t)v15;
        for (;;) {
            v17 = v16 - 1;
            v18 = v8->f0x1b8_32;
            v19 = (uint32_t)v16 == v18;
            v8->f0x1b8_32 = v19 ? v17 : v18;
            if (v19) break;
            v20 = v8->f0x1b8_32;
            if (v20 <= -1) {
                LeaveCriticalSection((void *)v8 + 448) /* likely */;
                goto L_b27;
            }
            v16 = (uint32_t)v20;
        }
        if (v17 == 0 && (int32_t)v8->f0x1e8_32 >= 1) {
            SetEvent(v8->f0x1f0_64) /* likely */;
        }
    }
L_b27:
    if (v14 == NULL) {
        return v3;
    }
    v21 = v14->f0x1f8_8;
    if (v21 != 255) {
        v22 = (void *)v14 + ((uint64_t)v21 + 2) * 24;
        v23 = *(ptr_u *)v22;
        if (v23 != NULL) {
            *(uint32_u *)a2 = *(uint32_u *)(v23 + (uint64_t)(*(uint32_u *)(v22 + 8) - 2) * 12);
            v3 = 1;
        }
    }
    v24 = v14->f0x14_32;
    v14->f0x14_32 = v24 - 1;
    if (v24 == 1) {
        VCALL(v14, 3)(v14) /* likely */;
    }
    return v3;
}

/* sub_14186e590 @ 0x14186e590
 * 596 bytes, 40 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186e62a (indirect)
 *   0x14186e675 sub_14186b160
 *   0x14186e6ed (indirect)
 *   0x14186e703 (indirect)
 *   0x14186e776 (indirect)
 *   0x14186e785 sub_14187e690
 *   0x14186e797 sub_1417e98b0
 * structure: 22 ifs, 0 switches, 6 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420931d0 slot 42, class_142094140 slot 42, class_142094950 slot 42, class_142094e80 slot 42, class_1420953d8 slot 42, class_142095910 slot 42, class_142095e58 slot 42, class_1420963f8 slot 42, … (9 in all)
 * vtable slots:
 *   slot 42 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 42 of 0x142094140 vtable_142094140 [code]
 *   slot 42 of 0x142094950 vtable_142094950 [code]
 *   slot 42 of 0x142094e80 vtable_142094e80 [code]
 *   slot 42 of 0x1420953d8 vtable_1420953d8 [code]
 *   slot 42 of 0x142095910 vtable_142095910 [code]
 *   slot 42 of 0x142095e58 vtable_142095e58 [code]
 *   slot 42 of 0x1420963f8 vtable_1420963f8 [code]
 *   slot 42 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: void sub_14186e590(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14186f1d0 at 0x14186f1ee, through class_1420931d0::vf42
 */
struct s_14186e590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14186e590_33 * */
    uint8_t _pad_0x50[296];
    uint64_t f0x178_64; /* struct s_14186e590_32 * */
    uint64_t f0x180_64; /* struct s_14186e590_35 * */
    uint8_t _pad_0x188[48];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186e590_0) == 448, "");

struct s_14186e590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186e590_32) == 448, "");

struct s_14186e590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186e590_33) == 104, "");

struct s_14186e590_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186e590_34) == 16, "");

struct s_14186e590_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[592];
    uint64_t f0x258_64; /* struct s_14187e690_0 * */
    uint8_t _pad_0x260[608];
    uint64_t f0x4c0_64; /* struct s_14186e590_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186e590_35) == 1224, "");

struct s_14186e590_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint32_t f0x270_32;
    uint32_t f0x274_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186e590_36) == 632, "");

struct s_14187e690_0; /* likely: accessed elsewhere (types.h) */

struct s_14186e590_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186e590_37) == 8, "");

// 0x14186e590 sub_14186e590 (596 bytes)
// likely: that there is no result (heuristic)
void sub_14186e590(struct s_14186e590_0 *a1, uint64_t a2)
{
    struct s_14186e590_32 *v1;
    uint8_t v2;
    struct s_14186e590_33 *v3, *v18;
    void *v4, *v5, *v6, *v8, *v19, *v20, *v21;
    struct s_14186e590_34 *v7, *v22, *v24;
    uint64_t v9, v10, v11, v13;
    int32_t v12, v14;
    struct s_14186e590_35 *v15, *v16;
    struct s_14187e690_0 *v17;
    struct s_14186e590_37 *v23;

    a1->f0x1b8_64 = a2;
    v1 = (struct s_14186e590_32 *)a1->f0x178_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint8_t)(v1->f0x1bc_32 >> 7) & 1;
    if (a2 == 0) {
        v3 = (struct s_14186e590_33 *)a1->f0x48_64;
        v4 = (void *)v3->f0x58_64;
        v5 = (void *)v3->f0x60_64;
        if (v4 != v5) {
            v6 = v4;
            for (;;) {
                v7 = *(ptr_u *)v4;
                v4 = v6 + 8;
                if (v7->f0xc_32 == 0) break;
                if (v4 == v5) goto L_b16;
                v6 = v4;
            }
            for (;;) {
                v8 = (void *)(v7 == NULL ? 0 : (uint64_t)v7 - 8);
                if (v8 == NULL) break;
                if (VCALL(v8, 43)(v8) /* likely */ != 0) goto L_b18;
                if (v4 == v5) break;
                for (;;) {
                    v7 = *(ptr_u *)v4;
                    v4 = v4 + 8;
                    if (v7->f0xc_32 == 0) break;
                    if (v4 == v5) goto L_b16;
                }
            }
        }
    L_b16:
        v1 = (struct s_14186e590_32 *)a1->f0x178_64;
        v1->f0x1bc_32 = v1->f0x1bc_32 & 0xffffff7f;
    } else {
        v1->f0x1bc_32 = v1->f0x1bc_32 | 0x80;
    }
    sub_14186b160(v1);
L_b18:
    if (v2 == ((uint8_t)(*(uint32_u *)(a1->f0x178_64 + 444) >> 7) & 1)) {
        return;
    }
    if (v2 != 0) {
        v9 = *(uint64_u *)(a1->f0x180_64 + 1216) + 624;
        *(uint32_u *)v9 = *(uint32_u *)v9 - 1;
    } else {
        v10 = a1->f0x180_64 + 1216;
        v11 = *(uint64_u *)v10 + 624;
        *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
        v12 = *(uint32_u *)v11;
        v13 = *(uint64_u *)v10 + 628;
        v14 = *(uint32_u *)v13;
        *(uint32_u *)v13 = v12 < v14 ? v14 : v12;
    }
    v15 = (struct s_14186e590_35 *)a1->f0x180_64;
    if ((uint32_t)VCALL(v15, 5)(v15) /* likely */ == 4) {
        return;
    }
    v16 = (struct s_14186e590_35 *)a1->f0x180_64;
    if ((uint32_t)VCALL(v16, 5)(v16) /* likely */ == 5) {
        return;
    }
    v17 = *(ptr_u *)(a1->f0x180_64 + 600);
    v18 = (struct s_14186e590_33 *)a1->f0x48_64;
    v19 = (void *)v18->f0x58_64;
    v20 = (void *)v18->f0x60_64;
    if (v19 == v20) {
        return;
    }
    v21 = v19;
    for (;;) {
        v22 = *(ptr_u *)v19;
        v19 = v21 + 8;
        if (v22->f0xc_32 == 0) break;
        if (v19 == v20) {
            return;
        }
        v21 = v19;
    }
    v23 = (struct s_14186e590_37 *)(v22 == NULL ? 0 : (uint64_t)v22 - 8);
    if (v23 == NULL) {
        return;
    }
    do {
        VCALL(v23, 125)(v23) /* likely */;
        sub_14187e690(v17, v23);
        sub_1417e98b0(a1->f0x180_64, v23, 1);
        if (v19 == v20) break;
        for (;;) {
            v24 = *(ptr_u *)v19;
            v19 = v19 + 8;
            if (v24->f0xc_32 == 0) break;
            if (v19 == v20) {
                return;
            }
        }
        v23 = (struct s_14186e590_37 *)(v24 == NULL ? 0 : (uint64_t)v24 - 8);
    } while (v23 != NULL);
    return;
}

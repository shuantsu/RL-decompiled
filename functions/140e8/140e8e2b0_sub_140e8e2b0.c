/* sub_140e8e2b0 @ 0x140e8e2b0
 * 385 bytes, 28 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8e2e5 (indirect)
 *   0x140e8e2fa (indirect)
 *   0x140e8e338 sub_140f49110
 *   0x140e8e39b sub_140ba51c0
 *   0x140e8e3a7 sub_140ba6c50
 *   0x140e8e3f7 sub_140f49110
 * structure: 22 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142509e20 g_142509e20 read|write 8
 * interface:
 *   signature: void sub_140e8e2b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e8e2b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8e2b0_1) == 48, "");

struct s_140e8e2b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140e8e2b0_34 * */
    uint8_t _pad_0x58[1109];
    uint8_t f0x4ad_8;
    uint8_t _pad_0x4ae[914];
    uint64_t f0x840_64; /* struct s_140e8e2b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8e2b0_0) == 2120, "");

struct s_140e8e2b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8e2b0_32) == 1900, "");

struct s_140e8e2b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140e8e2b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8e2b0_33) == 128, "");

struct s_140e8e2b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e8e2b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8e2b0_34) == 136, "");

struct s_140e8e2b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e8e2b0_36 * */
    uint8_t _pad_0x58[45472];
    uint64_t f0xb1f8_64; /* struct s_140e8e2b0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8e2b0_35) == 45568, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e8e2b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e8e2b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8e2b0_36) == 136, "");

struct s_140e8e2b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140e8e2b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8e2b0_37) == 128, "");

// 0x140e8e2b0 sub_140e8e2b0 (385 bytes)
// likely: that there is no result (heuristic)
void sub_140e8e2b0(struct s_140e8e2b0_0 *a1, struct s_140e8e2b0_1 *a2, void *a3)
{
    void *v1, *v2, *v5;
    uint64_t v3, v8, v12;
    struct s_140e8e2b0_35 *v4;
    struct s_140e8e2b0_36 *v6;
    struct s_140e8e2b0_37 *v7;
    struct s_140e8e2b0_34 *v9, *v13;
    struct s_140e8e2b0_32 *v10;
    struct s_140e8e2b0_33 *v11;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    if (a1->f0x4ad_8 == 0) {
        *(ptr_u *)a3 = a1;
        return;
    }
    if ((uint32_t)VCALL(a1, 211)(a1) /* likely */ == 0) {
        v4 = (struct s_140e8e2b0_35 *)a1->f0x840_64;
        if (v4 == NULL) {
            a1 = NULL;
            *(ptr_u *)a3 = a1;
            return;
        }
        v5 = *(ptr_u *)&g_142509e20;
        if (v5 == NULL) {
            *(uint64_u *)&g_142509e20 = sub_140ba51c0(u"Engine");
            sub_140ba6c50();
            v5 = *(ptr_u *)&g_142509e20;
            if (v5 == NULL) goto L_b19;
        }
        v6 = (struct s_140e8e2b0_36 *)v4->f0x50_64;
        if (v6 == NULL) {
            a1 = NULL;
            *(ptr_u *)a3 = a1;
            return;
        }
        while (v6 != v5) {
            v6 = (struct s_140e8e2b0_36 *)v6->f0x80_64;
            if (v6 == NULL) {
                *(uint64_u *)a3 = 0;
                return;
            }
        }
    L_b19:
        v7 = (struct s_140e8e2b0_37 *)v4->f0xb1f8_64;
        if (v7 == NULL) {
            a1 = NULL;
            *(ptr_u *)a3 = a1;
            return;
        }
        a1 = (struct s_140e8e2b0_0 *)v7->f0x78_64;
        if (a1 == NULL) {
            *(ptr_u *)a3 = a1;
            return;
        }
        v8 = sub_140f49110();
        if (v8 == 0) {
            *(ptr_u *)a3 = a1;
            return;
        }
        v9 = (struct s_140e8e2b0_34 *)a1->f0x50_64;
        while (v9 != NULL) {
            if ((uint64_t)v9 == v8) {
                *(ptr_u *)a3 = a1;
                return;
            }
            v9 = (struct s_140e8e2b0_34 *)v9->f0x80_64;
        }
    } else {
        v10 = *(ptr_u *)&g_1424fb810;
        if (v10->f0x768_32 == 0) {
            a1 = NULL;
            *(ptr_u *)a3 = a1;
            return;
        }
        v11 = *(ptr_u *)v10->f0x760_64;
        if (v11 == NULL) {
            a1 = NULL;
            *(ptr_u *)a3 = a1;
            return;
        }
        a1 = (struct s_140e8e2b0_0 *)v11->f0x78_64;
        if (a1 == NULL) {
            *(ptr_u *)a3 = a1;
            return;
        }
        v12 = sub_140f49110();
        if (v12 == 0) {
            *(ptr_u *)a3 = a1;
            return;
        }
        v13 = (struct s_140e8e2b0_34 *)a1->f0x50_64;
        if (v13 != NULL) {
            do {
                if ((uint64_t)v13 == v12) {
                    *(ptr_u *)a3 = a1;
                    return;
                }
                v13 = (struct s_140e8e2b0_34 *)v13->f0x80_64;
            } while (v13 != NULL);
            *(uint64_u *)a3 = 0;
            return;
        }
    }
    a1 = NULL;
    *(ptr_u *)a3 = a1;
    return;
}

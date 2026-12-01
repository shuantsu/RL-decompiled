/* sub_140e06b70 @ 0x140e06b70
 * 356 bytes, 25 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e06b9e (indirect)
 *   0x140e06bbf (indirect)
 *   0x140e06be9 sub_140c1f0a0
 *   0x140e06bf5 sub_140c278b0
 *   0x140e06c42 sub_140c1f460
 *   0x140e06c4e sub_140c27b10
 *   0x140e06caf sub_1403a9c70
 *   0x140e06cc2 (indirect)
 * structure: 14 ifs, 0 switches, 2 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d84450 u"IpDrv"
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fc640 g_1424fc640 read 8
 *   0x14250acc0 g_14250acc0 read|write 8
 *   0x14250ae00 g_14250ae00 read|write 8
 *   0x142512638 g_142512638 read 4
 * interface:
 *   signature: void sub_140e06b70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e06b70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e06b70_1) == 48, "");

struct s_140e06b70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* struct s_140e06b70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e06b70_0) == 112, "");

struct s_140e06b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e06b70_33 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140e06b70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e06b70_32) == 104, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e06b70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e06b70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e06b70_33) == 136, "");

struct s_140e06b70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140e06b70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e06b70_34) == 88, "");

struct s_140e06b70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e06b70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e06b70_35) == 136, "");

// 0x140e06b70 sub_140e06b70 (356 bytes)
// likely: that there is no result (heuristic)
void sub_140e06b70(struct s_140e06b70_0 *a1, struct s_140e06b70_1 *a2)
{
    void *v1, *v2, *v5, *v8;
    uint64_t v3, v11, v12;
    struct s_140e06b70_32 *v4;
    struct s_140e06b70_33 *v6;
    struct s_140e06b70_34 *v7, *v10;
    struct s_140e06b70_35 *v9;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    if (*(uint32_u *)&g_142512638 != 0) {
        return;
    }
    v4 = (struct s_140e06b70_32 *)VCALL(a1, 79)(a1, (void *)a1 + 192) /* likely */;
    if (v4 == NULL) {
        return;
    }
    v5 = *(ptr_u *)&g_14250ae00;
    if (v5 == NULL) {
        *(uint64_u *)&g_14250ae00 = sub_140c1f0a0(u"IpDrv");
        sub_140c278b0();
        v5 = *(ptr_u *)&g_14250ae00;
        if (v5 == NULL) goto L_b11;
    }
    v6 = (struct s_140e06b70_33 *)v4->f0x50_64;
    if (v6 != NULL) {
        while (v6 != v5) {
            v6 = (struct s_140e06b70_33 *)v6->f0x80_64;
            if (v6 == NULL) goto L_b20;
        }
    L_b11:
        v7 = (struct s_140e06b70_34 *)a1->f0x68_64;
        if (v7 != NULL) {
            v8 = *(ptr_u *)&g_14250acc0;
            if (v8 == NULL) {
                *(uint64_u *)&g_14250acc0 = sub_140c1f460(u"IpDrv");
                sub_140c27b10();
                v8 = *(ptr_u *)&g_14250acc0;
                if (v8 == NULL) goto L_b19;
            }
            v9 = (struct s_140e06b70_35 *)v7->f0x50_64;
            while (v9 != NULL) {
                if (v9 == v8) goto L_b19;
                v9 = (struct s_140e06b70_35 *)v9->f0x80_64;
            }
        }
        v7 = NULL;
    L_b19:
        v4->f0x60_64 = (uint64_t)v7;
    }
L_b20:
    v10 = (struct s_140e06b70_34 *)a1->f0x68_64;
    v11 = *(uint64_u *)&g_1424fc640;
    local_18 = (uint64_t)v4;
    local_10 = 0;
    v12 = *(uint64_u *)(v10->f0x0_64 + 536);
    ((fn_t)v12)(v10, sub_1403a9c70(v10, v11, 0), &local_18, 0) /* likely */;
    return;
}

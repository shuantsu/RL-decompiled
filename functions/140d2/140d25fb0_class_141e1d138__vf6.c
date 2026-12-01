/* class_141e1d138::vf6 @ 0x140d25fb0
 * name: class_141e1d138::vf6 (vtable); C name class_141e1d138__vf6
 * 409 bytes, 23 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d25fdc sub_1405b0530
 *   0x140d26013 sub_1406b8c00
 *   0x140d2601f sub_1406bc870
 *   0x140d26083 sub_140c1fb80
 *   0x140d26095 (indirect)
 *   0x140d260aa (indirect)
 *   0x140d260ef sub_140396550
 * tail calls:
 *   (through a pointer)
 *   sub_140396550
 * structure: 14 ifs, 0 switches, 1 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e1d340 u"ClientGameServerDeny telling us to disconnect (secure=%d, re..."
 *   0x141e1d3d0 u"DISCONNECT"
 *   0x141e1d3f0 u"ClientGameServerDeny for server we don't appear to be on. Ig..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141e1d138 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x141e1d138 vtable_141e1d138 [code]
 * interface:
 *   signature: void class_141e1d138__vf6(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1d138; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32 */

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140d25fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_140d25fb0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d25fb0_32) == 216, "");

struct s_140d25fb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d25fb0_34 * */
    uint8_t _pad_0x58[2312];
    uint64_t f0x960_64; /* struct s_140d25fb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d25fb0_33) == 2408, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140d25fb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d25fb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d25fb0_34) == 136, "");

struct s_140d25fb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_140d25fb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d25fb0_35) == 232, "");

struct s_140d25fb0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d25fb0_36) == 8, "");

struct s_140c1fb80_0; /* likely: accessed elsewhere (types.h) */

struct s_140d25fb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d25fb0_37) == 24, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d25fb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d25fb0_38) == 104, "");

// 0x140d25fb0 class_141e1d138__vf6 (409 bytes)
// likely: that there is no result (heuristic)
void class_141e1d138__vf6(struct class_141e1d138 *this)
{
    struct s_1405b0530_0 *v1;
    struct s_140d25fb0_32 *v2;
    struct s_140d25fb0_33 *v3, *v5;
    void *v4, *v14;
    struct s_140d25fb0_34 *v6;
    struct s_140d25fb0_35 *v7;
    struct s_140d25fb0_36 *v8, *v10, *v12;
    struct s_140d25fb0_37 *v9;
    uint64_t v11, v13;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140d25fb0_32 *)sub_1405b0530(v1, 0);
        if (v2 != NULL) goto L_b13;
    }
    v3 = *(ptr_u *)&g_1424fb810;
    if (v3 == NULL) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"ClientGameServerDeny for server we don't appear to be on. Ignoring.") /* likely */; return;
    }
    v4 = *(ptr_u *)&g_1424fb838;
    if (v4 != NULL) {
        v5 = v3;
    } else {
        *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
        sub_1406bc870();
        v4 = *(ptr_u *)&g_1424fb838;
        v5 = *(ptr_u *)&g_1424fb810;
        if (v4 == NULL) goto L_b11;
    }
    v6 = (struct s_140d25fb0_34 *)v3->f0x50_64;
    if (v6 != NULL) {
        while (v6 != v4) {
            v6 = (struct s_140d25fb0_34 *)v6->f0x80_64;
            if (v6 == NULL) goto L_b13;
        }
    L_b11:
        v7 = (struct s_140d25fb0_35 *)v5->f0x960_64;
        if (v7 != NULL) {
            v2 = (struct s_140d25fb0_32 *)v7->f0xe0_64;
        }
    }
L_b13:
    if (v2 == NULL) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"ClientGameServerDeny for server we don't appear to be on. Ignoring.") /* likely */; return;
    }
    v8 = (struct s_140d25fb0_36 *)v2->f0xd0_64;
    if (v8 == NULL) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"ClientGameServerDeny for server we don't appear to be on. Ignoring.") /* likely */; return;
    }
    v9 = (struct s_140d25fb0_37 *)sub_140c1fb80(this->f0x10_64, v8);
    v10 = (struct s_140d25fb0_36 *)v2->f0xd0_64;
    v11 = VCALL(v10, 90)(v10) /* likely */;
    if ((uint32_t)v11 == this->f0x18_32) {
        v12 = (struct s_140d25fb0_36 *)v2->f0xd0_64;
        v13 = VCALL(v12, 92)(v12) /* likely */;
        if ((uint32_t)v13 == this->f0x1c_32) goto L_b21;
    }
    if (v9 == NULL || v9->f0xc_32 != this->f0x18_32 || v9->f0x10_32 != 0 || v9->f0x14_32 != this->f0x1c_32) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"ClientGameServerDeny for server we don't appear to be on. Ignoring.") /* likely */; return;
    }
L_b21:
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"ClientGameServerDeny telling us to disconnect (secure=%d, reason=%d)", this->f0x20_32, this->f0x24_32) /* likely */;
    v14 = (void *)(*(uint64_u *)&g_1424fb810 + 96);
    VCALL(v14, 0)(v14, u"DISCONNECT", *(uint64_u *)&g_1422b1420) /* likely */; return;
}

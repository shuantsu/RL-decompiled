/* class_141ed9a88::vf87 @ 0x140f04550
 * name: class_141ed9a88::vf87 (vtable); C name class_141ed9a88__vf87
 * 866 bytes, 52 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8a10, unwind sub_1419f8a30, unwind sub_1419f8a50, unwind sub_1419f8a70, unwind sub_1419f8a90, unwind sub_1419f8ab0
 * calls:
 *   0x140f04582 class_141c20438::vf87
 *   0x140f045c7 sub_140f22230
 *   0x140f045e8 sub_140f49350
 *   0x140f045f0 sub_140f49350
 *   0x140f04602 sub_140f083a0
 *   0x140f0465d sub_140f49350
 *   0x140f04665 sub_140f49350
 *   0x140f04677 sub_140f083a0
 *   0x140f046bd sub_140f49350
 *   0x140f046c5 sub_140f49350
 *   0x140f046d7 sub_140f083a0
 *   0x140f04742 sub_140f49350
 *   0x140f0474a sub_140f49350
 *   0x140f0475c sub_140f083a0
 *   0x140f047b7 sub_140f49350
 *   0x140f047bf sub_140f49350
 *   0x140f047d1 sub_140f083a0
 *   0x140f04830 sub_140f49350
 *   0x140f04838 sub_140f49350
 *   0x140f0484a sub_140f083a0
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e93ed8 u"ReplicatedRBState"
 *   0x141e93f00 u"WeldedInfo"
 *   0x141e93f18 u"bReplayActor"
 *   0x141e93f68 u"bFrozen"
 *   0x141e93f78 u"bIgnoreSyncing"
 *   0x141e93fc8 u"TeleportCounter"
 * globals:
 *   0x1425178d8 g_1425178d8 read|write 8
 *   0x1425178e0 g_1425178e0 read|write 4
 *   0x1425178e8 g_1425178e8 read|write 8
 *   0x1425178f0 g_1425178f0 read|write 8
 *   0x1425178f8 g_1425178f8 read|write 8
 *   0x142517900 g_142517900 read|write 8
 *   0x142517908 g_142517908 read|write 8
 * class: class_141ed9a88 (slot 87, overrides class_141c20438::vf87; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 87 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 87 of 0x141eda310 vtable_141eda310 [code]
 *   slot 87 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 87 of 0x141edb440 vtable_141edb440 [code]
 *   slot 87 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 87 of 0x141edc570 vtable_141edc570 [code]
 *   slot 87 of 0x141edce08 vtable_141edce08 [code]
 *   slot 87 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i64@rax class_141ed9a88__vf87(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f04550_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1404];
    uint32_t f0x57c_32;
    uint8_t _pad_0x580[212];
    union { uint32_t f0x654_32; float f0x654_f32; };
    uint8_t _pad_0x658[224];
    uint64_t f0x738_64;
    uint8_t _pad_0x740[96];
    uint8_t f0x7a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04550_1) == 1953, "");

struct class_141ed9a88; /* likely: a class, its layout is in types.h; fields used here: f0xf8_32, f0x57c_8, f0x57c_32, f0x598_32, f0x654_32, f0x738_64, f0x7a0_8 */

struct s_140f083a0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f083a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f04550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[130];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04550_32) == 132, "");

struct s_140f04550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[130];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04550_33) == 132, "");

struct s_140f04550_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[130];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04550_34) == 132, "");

struct s_140f04550_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04550_35) == 132, "");

struct s_140f04550_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04550_36) == 132, "");

struct s_140f04550_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04550_37) == 132, "");

struct s_140f04550_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04550_38) == 132, "");

struct s_140f04550_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04550_39) == 120, "");

// 0x140f04550 class_141ed9a88__vf87 (866 bytes)
// likely: the result (heuristic)
uint64_t class_141ed9a88__vf87(struct class_141ed9a88 *this, struct s_140f04550_1 *a2, uint8_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_140f04550_39 *v1;
    void *v2, *v13;
    bool v3;
    uint32_t v4, v5, v6;
    struct s_140f083a0_1 *v7;
    struct s_140f04550_32 *v8;
    struct s_140f04550_34 *v9;
    struct s_140f083a0_1 *v10;
    struct s_140f04550_35 *v11;
    struct s_140f083a0_1 *v12;
    struct s_140f04550_36 *v14;
    struct s_140f083a0_1 *v15;
    struct s_140f04550_37 *v16;
    struct s_140f083a0_1 *v17;
    struct s_140f04550_38 *v18;
    struct s_140f083a0_1 *v19;

    v1 = (struct s_140f04550_39 *)a6;
    v2 = (void *)class_141c20438__vf87((struct class_141c20438 *)this, a2, a3, a4, a5, v1);
    v3 = v1 == NULL;
    if (v3) {
        v4 = 0;
    } else if (!(this->f0x654_f32 - a2->f0x654_f32 > this->f0x598_f32)) {
        v4 = 0;
    } else {
        v4 = 1;
    }
    if ((this->f0x57c_8 & 0x10) != 0) {
        v5 = *(uint32_u *)&g_1425178e0;
    } else if ((uint32_t)sub_140f22230((void *)this + 1408, (void *)this + 1568, (void *)a2 + 1568) != 0 || v4 != 0) {
        v6 = *(uint32_u *)&g_1425178e0;
        if (((uint8_t)v6 & 1) != 0) {
            *(uint32_u *)v2 = *(uint16_u *)(*(uint64_u *)&g_1425178d8 + 130);
            v5 = v6;
            v2 = v2 + 4;
        } else {
            *(uint32_u *)&g_1425178e0 = v6 | 1;
            v7 = (struct s_140f083a0_1 *)sub_140f49350();
            v8 = (struct s_140f04550_32 *)sub_140f083a0(sub_140f49350(), v7, u"ReplicatedRBState");
            *(ptr_u *)&g_1425178d8 = v8;
            v5 = *(uint32_u *)&g_1425178e0;
            *(uint32_u *)v2 = v8->f0x82_16;
            v2 = v2 + 4;
        }
    } else {
        v5 = *(uint32_u *)&g_1425178e0;
    }
    if (this->f0x738_64 != a2->f0x738_64) {
        if (((uint8_t)v5 & 2) != 0) {
            v9 = *(ptr_u *)&g_1425178e8;
        } else {
            *(uint32_u *)&g_1425178e0 = v5 | 2;
            v10 = (struct s_140f083a0_1 *)sub_140f49350();
            v9 = (struct s_140f04550_34 *)sub_140f083a0(sub_140f49350(), v10, u"WeldedInfo");
            *(ptr_u *)&g_1425178e8 = v9;
            v5 = *(uint32_u *)&g_1425178e0;
        }
        *(uint32_u *)v2 = v9->f0x82_16;
        v2 = v2 + 4;
    }
    if ((this->f0xf8_32 & 0x200000) == 0) {
        return (uint64_t)v2;
    }
    if (((uint8_t)v5 & 4) != 0) {
        v11 = *(ptr_u *)&g_1425178f0;
    } else {
        *(uint32_u *)&g_1425178e0 = v5 | 4;
        v12 = (struct s_140f083a0_1 *)sub_140f49350();
        v11 = (struct s_140f04550_35 *)sub_140f083a0(sub_140f49350(), v12, u"bReplayActor");
        *(ptr_u *)&g_1425178f0 = v11;
        v5 = *(uint32_u *)&g_1425178e0;
    }
    if (v3 || v1->f0x74_32 != -1 || !((v11->f0x78_32 >> 14) & 1)) {
        if (((uint8_t)(a2->f0x57c_32 ^ this->f0x57c_32) & 2) == 0) {
            v13 = (void *)a2 + 1404;
        } else {
            v13 = (void *)a2 + 1404;
            *(uint32_u *)v2 = v11->f0x82_16;
            v2 = v2 + 4;
        }
    } else {
        v13 = (void *)a2 + 1404;
        *(uint32_u *)v2 = v11->f0x82_16;
        v2 = v2 + 4;
    }
    if (((uint8_t)v5 & 8) != 0) {
        v14 = *(ptr_u *)&g_1425178f8;
    } else {
        *(uint32_u *)&g_1425178e0 = v5 | 8;
        v15 = (struct s_140f083a0_1 *)sub_140f49350();
        v14 = (struct s_140f04550_36 *)sub_140f083a0(sub_140f49350(), v15, u"bFrozen");
        *(ptr_u *)&g_1425178f8 = v14;
        v5 = *(uint32_u *)&g_1425178e0;
    }
    if ((!v3 && v1->f0x74_32 == -1 && (v14->f0x78_32 >> 14) & 1) || ((uint8_t)(this->f0x57c_32 ^ *(uint32_u *)v13) & 4) != 0) {
        *(uint32_u *)v2 = v14->f0x82_16;
        v2 = v2 + 4;
    }
    if (((uint8_t)v5 & 0x10) != 0) {
        v16 = *(ptr_u *)&g_142517900;
    } else {
        *(uint32_u *)&g_1425178e0 = v5 | 0x10;
        v17 = (struct s_140f083a0_1 *)sub_140f49350();
        v16 = (struct s_140f04550_37 *)sub_140f083a0(sub_140f49350(), v17, u"bIgnoreSyncing");
        *(ptr_u *)&g_142517900 = v16;
        v5 = *(uint32_u *)&g_1425178e0;
    }
    if ((!v3 && v1->f0x74_32 == -1 && (v16->f0x78_32 >> 14) & 1) || ((uint8_t)(a2->f0x57c_32 ^ this->f0x57c_32) & 0x10) != 0) {
        *(uint32_u *)v2 = v16->f0x82_16;
        v2 = v2 + 4;
    }
    if (((uint8_t)v5 & 0x20) != 0) {
        v18 = *(ptr_u *)&g_142517908;
    } else {
        *(uint32_u *)&g_1425178e0 = v5 | 0x20;
        v19 = (struct s_140f083a0_1 *)sub_140f49350();
        v18 = (struct s_140f04550_38 *)sub_140f083a0(sub_140f49350(), v19, u"TeleportCounter");
        *(ptr_u *)&g_142517908 = v18;
    }
    if ((!v3 && v1->f0x74_32 == -1 && (v18->f0x78_32 >> 14) & 1) || this->f0x7a0_8 != a2->f0x7a0_8) {
        *(uint32_u *)v2 = v18->f0x82_16;
        return (uint64_t)v2 + 4;
    }
    return (uint64_t)v2;
}

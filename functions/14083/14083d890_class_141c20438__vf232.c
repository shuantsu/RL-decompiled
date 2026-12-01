/* class_141c20438::vf232 @ 0x14083d890
 * name: class_141c20438::vf232 (vtable); C name class_141c20438__vf232
 * 778 bytes, 36 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083d945 sub_14080b030
 *   0x14083d963 (indirect)
 *   0x14083d97a (indirect)
 *   0x14083d997 sub_1405b8300
 *   0x14083d9a3 sub_1405bbc10
 *   0x14083da12 sub_1403a9c70
 *   0x14083da25 (indirect)
 *   0x14083dafa sub_1403a9c70
 *   0x14083db0d (indirect)
 * structure: 23 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7ce8 g_1424f7ce8 read|write 8
 *   0x1424fb8b0 g_1424fb8b0 read 8
 *   0x1424fbb10 g_1424fbb10 read 8
 * class: class_141c20438 (slot 232, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 232 of 0x141c20438 vtable_141c20438 [code]
 *   slot 232 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 232 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 232 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 232 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 232 of 0x141eda310 vtable_141eda310 [code]
 *   slot 232 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 232 of 0x141edb440 vtable_141edb440 [code]
 *   slot 232 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 232 of 0x141edc570 vtable_141edc570 [code]
 *   slot 232 of 0x141edce08 vtable_141edce08 [code]
 *   slot 232 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i64@rax class_141c20438__vf232(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14083d890_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[680];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[52];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[28];
    uint64_t f0x310_64; /* struct s_14083d890_1 * */
    uint8_t _pad_0x318[32];
    union { uint32_t f0x338_32; float f0x338_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083d890_1) == 828, "");

struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x2a0_64, f0x320_64 */

struct s_14083d890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14083d890_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083d890_32) == 136, "");

struct s_14083d890_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14083d890_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083d890_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14083d890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14083d890_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083d890_34) == 136, "");

struct s_14083d890_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[984];
    uint64_t f0x3e0_64; /* struct s_14083d890_1 * */
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083d890_35) == 1004, "");

// 0x14083d890 class_141c20438__vf232 (778 bytes)
// likely: the result (heuristic)
struct s_14083d890_1 *class_141c20438__vf232(struct class_141c20438 *this, struct s_14083d890_1 *a2, void *a3, uint32_t a4)
{
    struct s_14083d890_1 *v1, *v3, *v6, *v11, *v14, *v16, *v17, *v23, *v24, *v25;
    uint64_t v2, v5, v8, v12, v13, v22;
    int32_t v4, v15;
    struct s_14083d890_33 *v7;
    void *v9;
    struct s_14083d890_34 *v10;
    struct s_14083d890_35 *v18, *v19, *v21;
    uint128_t v20;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;

    if (a4 == 0) {
        return a2;
    }
    if (a3 == NULL || a2 == NULL || a3 == a2) {
        return a2;
    }
    v1 = (struct s_14083d890_1 *)this->f0x320_64;
    if (v1 == NULL) {
        return a2;
    }
    if ((int32_t)v1->f0x2b8_32 < 1) {
        return a2;
    }
    v2 = 0;
    v3 = NULL;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(v1->f0x2b0_64 + v2) + 128;
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) goto continue_b18;
        if (!(2400.0f > as_f32((uint32_t)v_sitof32x4((uint128_t)v6->f0x2f0_32)))) goto continue_b18;
        v7 = (struct s_14083d890_33 *)sub_14080b030(v6, v1, 0);
        if (v7 == NULL) goto continue_b18;
        v8 = *(uint64_u *)(v7->f0x0_64 + 648);
        if ((uint32_t)((fn_t)v8)(v7, v8, 0) /* likely */ != 0) goto continue_b18;
        if ((uint32_t)VCALL(v7, 82)(v7) /* likely */ != 0) goto continue_b18;
        v9 = *(ptr_u *)&g_1424f7ce8;
        if (v9 == NULL) {
            *(uint64_u *)&g_1424f7ce8 = sub_1405b8300(u"Engine");
            sub_1405bbc10();
            v9 = *(ptr_u *)&g_1424f7ce8;
            if (v9 == NULL) goto continue_b18;
        }
        v10 = (struct s_14083d890_34 *)v7->f0x50_64;
        while (v10 != NULL) {
            if (v10 == v9) goto continue_b18;
            v10 = (struct s_14083d890_34 *)v10->f0x80_64;
        }
        v11 = *(ptr_u *)v5;
        v12 = *(uint64_u *)&g_1424fbb10;
        local_4c = 0;
        local_58 = (uint64_t)this;
        v13 = *(uint64_u *)(v11->f0x0_64 + 536);
        local_50 = v_sitof32x4((uint128_t)v11->f0x2f0_32);
        ((fn_t)v13)(v11, sub_1403a9c70(v11, v12, 0), &local_58, 0) /* likely */;
        *(uint32_u *)(*(uint64_u *)v5 + 824) = local_4c;
        v14 = *(ptr_u *)v5;
        v3 = v14->f0x338_f32 > 0.0f ? v14 : v3;
    continue_b18:
        v1 = (struct s_14083d890_1 *)this->f0x320_64;
        v15 = v4 + 1;
        v2 = v2 + 8;
        v4 = v15;
    } while (v4 < (int32_t)v1->f0x2b8_32);
    if (v3 == NULL) {
        return a2;
    }
    v16 = a2;
    for (;;) {
        if (v16 == v3) {
            return a2;
        }
        v17 = (struct s_14083d890_1 *)v16->f0x310_64;
        if (v17 != NULL) {
            v16 = v17;
        } else {
            break;
        }
    }
    v18 = (struct s_14083d890_35 *)this->f0x2a0_64;
    if (v18 == NULL) {
        return a2;
    }
    v18->f0x3e0_64 = (uint64_t)a2;
    v19 = (struct s_14083d890_35 *)this->f0x2a0_64;
    v20 = v_sitof32x4((uint128_t)a2->f0x2f0_32);
    local_50 = 0;
    local_58 = (uint64_t)v3;
    v19->f0x3e8_32 = v20;
    v21 = (struct s_14083d890_35 *)this->f0x2a0_64;
    v22 = *(uint64_u *)(v21->f0x0_64 + 536);
    ((fn_t)v22)(v21, sub_1403a9c70(v21, *(uint64_u *)&g_1424fb8b0, 0), &local_58, 0) /* likely */;
    if (local_50 == 0) {
        return a2;
    }
    v23 = (struct s_14083d890_1 *)this->f0x320_64;
    if (v16 == v23) {
        v24 = a2;
        for (;;) {
            v25 = (struct s_14083d890_1 *)v24->f0x310_64;
            if (v25 == v23) break;
            if (v25 == NULL) {
                return a2;
            }
            v24 = v25;
        }
        v24->f0x310_64 = (uint64_t)v3;
        v3->f0x310_64 = this->f0x320_64;
    } else {
        v16->f0x310_64 = (uint64_t)v23;
        *(ptr_u *)(this->f0x320_64 + 784) = v3;
        v3->f0x310_64 = 0;
    }
    return a2;
}

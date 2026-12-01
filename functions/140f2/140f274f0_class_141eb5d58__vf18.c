/* class_141eb5d58::vf18 @ 0x140f274f0
 * name: class_141eb5d58::vf18 (vtable); C name class_141eb5d58__vf18
 * 612 bytes, 26 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2753c sub_1403a6150
 *   0x140f27560 sub_1403a6150
 *   0x140f2758d sub_1403a6150
 *   0x140f275aa sub_1403a6150
 *   0x140f275b7 sub_140f16c20
 *   0x140f275dc sub_1403a6150
 *   0x140f275f9 sub_1403a6150
 *   0x140f27627 sub_1403a6150
 *   0x140f27647 sub_1403a6150
 *   0x140f27691 sub_140f3bda0
 *   0x140f27714 (indirect)
 *   0x140f2771e sub_1405d54c0
 *   0x140f2773c sub_1405d8590
 * tail calls:
 *   sub_1405c0cc0
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e991b0 u"FlockSize"
 *   0x141e991c8 u"AgentMesh"
 *   0x141e991e0 u"UpdateFlockMovement"
 *   0x141e99208 u"SpawnSpreadDistanceAlongSpline"
 * class: class_141eb5d58 (slot 18, overrides sub_1405c0cc0) [likely]
 * vtable slots:
 *   slot 18 of 0x141eb5d58 vtable_141eb5d58 [code]
 * interface:
 *   signature: void class_141eb5d58__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb5d58; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x278_32, f0x298_64, f0x2a4_8, f0x2b8_64 */

struct s_140f274f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f274f0_32) == 60, "");

struct s_140f274f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f274f0_33) == 8, "");

struct s_140f274f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f274f0_34) == 8, "");

struct s_140f274f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f274f0_35) == 8, "");

struct s_140f274f0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f274f0_36) == 8, "");

struct s_140f274f0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f274f0_37) == 8, "");

struct s_140f274f0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[776];
    uint64_t f0x310_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f274f0_38) == 792, "");

// 0x140f274f0 class_141eb5d58__vf18 (612 bytes)
// likely: that there is no result (heuristic)
void class_141eb5d58__vf18(struct class_141eb5d58 *this, void *a2)
{
    struct s_140f274f0_32 *v1;
    struct s_140f274f0_33 *v2, *v3, *v5, *v7;
    uint64_t v4, v6, v8, v9, v12, v13, v15, v16, v17;
    struct s_140f274f0_38 *v10, *v18;
    int32_t v11, v14;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint8_t local_48[16];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        sub_1405d8590(this, 0);
        sub_1405c0cc0((struct class_141b7eaa0 *)this, a2); return;
    }
    if (v1->f0x38_32 == -1) {
        v2 = (struct s_140f274f0_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
        v3 = (void *)v1 + 72;
    } else {
        v2 = (void *)v1 + 72;
        v3 = v2;
    }
    v4 = v2->f0x0_64;
    if (v4 == *(uint64_u *)sub_1403a6150(shadow_2, u"FlockSize", 1)) {
        sub_140f16c20(this);
    } else {
        if (v1->f0x38_32 == -1) {
            v5 = (struct s_140f274f0_33 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
        } else {
            v5 = v3;
        }
        v6 = v5->f0x0_64;
        if (v6 == *(uint64_u *)sub_1403a6150(local_68, u"AgentMesh", 1)) {
            sub_140f16c20(this);
        }
    }
    if (v1->f0x38_32 == -1) {
        v7 = (struct s_140f274f0_33 *)sub_1403a6150(local_60, u"<uninitialized>", 1);
    } else {
        v7 = v3;
    }
    v8 = v7->f0x0_64;
    if (v8 != *(uint64_u *)sub_1403a6150(local_58, u"UpdateFlockMovement", 1) || (this->f0x2a4_8 & 4) == 0) {
        if (v1->f0x38_32 == -1) {
            v3 = (struct s_140f274f0_33 *)sub_1403a6150(local_50, u"<uninitialized>", 1);
        }
        v9 = v3->f0x0_64;
        if (v9 != *(uint64_u *)sub_1403a6150(local_48, u"SpawnSpreadDistanceAlongSpline", 1)) {
            sub_1405d8590(this, 0);
            sub_1405c0cc0((struct class_141b7eaa0 *)this, a2); return;
        }
    }
    v10 = (struct s_140f274f0_38 *)this->f0x270_64;
    if ((int32_t)this->f0x278_32 >= 1) {
        v11 = 0;
        v12 = 0;
        v13 = 0;
        do {
            sub_140f3bda0(this, (int64_t)v11 * 56 + this->f0x2b8_64);
            v12 = v12 + 80;
            v14 = v11 + 1;
            v13 = v13 + 56;
            *(uint32_u *)(this->f0x2b8_64 + v13 - 52) = 0;
            *(uint64_u *)(this->f0x2b8_64 + v13 - 8) = this->f0x298_64;
            v15 = this->f0x2b8_64 + v13;
            *(uint64_u *)(v15 - 32) = 0;
            *(uint32_u *)(v15 - 24) = 0;
            v16 = this->f0x2b8_64 + v13;
            v17 = v12 + v10->f0x310_64;
            *(uint32_u *)(v17 - 32) = *(uint32_u *)(v16 - 44);
            *(uint32_u *)(v17 - 28) = *(uint32_u *)(v16 - 40);
            *(uint32_u *)(v17 - 24) = *(uint32_u *)(v16 - 36);
            v11 = v14;
        } while (v11 < (int32_t)this->f0x278_32);
    }
    v18 = (struct s_140f274f0_38 *)this->f0x270_64;
    VCALL(v18, 6)(v18, 1) /* likely */;
    sub_1405d54c0(this->f0x270_64);
    sub_1405d8590(this, 0);
    sub_1405c0cc0((struct class_141b7eaa0 *)this, a2); return;
}

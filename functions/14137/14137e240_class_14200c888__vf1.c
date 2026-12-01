/* class_14200c888::vf1 @ 0x14137e240
 * name: class_14200c888::vf1 (vtable); C name class_14200c888__vf1
 * 477 bytes, 28 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137e271 sub_141376750
 *   0x14137e291 sub_14137f150
 *   0x14137e2ab (indirect)
 *   0x14137e2c0 class_141dfda10::class_141dfda10 (2)
 *   0x14137e2d5 sub_14137b5a0
 *   0x14137e317 sub_141376750
 *   0x14137e32f (indirect)
 *   0x14137e344 (indirect)
 *   0x14137e35d sub_1413bd1e0
 *   0x14137e37c sub_14135f700
 *   0x14137e39c (indirect)
 *   0x14137e3aa sub_1413becc0
 *   0x14137e3c3 sub_1413be5f0
 *   0x14137e3d1 sub_14137b5a0
 *   0x14137e3ed sub_1413be5f0
 * tail calls:
 *   (through a pointer)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200c888 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x14200c888 vtable_14200c888 [code]
 * interface:
 *   signature: void class_14200c888__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c888; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_32, f0x40_64 */

struct s_14137e240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14137e240_34 * */
    uint8_t _pad_0x20[64];
    uint64_t f0x60_64; /* struct s_14137e240_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137e240_32) == 104, "");

struct s_14137e240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137e240_33) == 80, "");

struct s_14137e240_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14137e240_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137e240_34) == 40, "");

struct class_141dfda10; /* likely: a class, its layout is in types.h */

struct s_14137e240_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct s_1413be5f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137e240_35) == 64, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14137e240_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_14137e240_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137e240_36) == 72, "");

struct s_14137e240_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137e240_37) == 84, "");

struct s_1413be5f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14137e240 class_14200c888__vf1 (477 bytes)
// likely: that there is no result (heuristic)
void class_14200c888__vf1(struct class_14200c888 *this)
{
    struct s_14137e240_32 *v1;
    void *v2, *v4, *v10, *v12;
    struct s_14137e240_34 *v3, *v11;
    bool v5;
    struct class_141dfda10 *v6;
    struct class_141dfda10 *v7, *v8, *v14, *v18;
    uint64_t v9, v16, v17, v22;
    struct s_14135f700_0 *v13;
    struct s_14137e240_36 *v15, *v19;
    uint32_t v20;
    struct s_1413be5f0_0 *v21;

    v1 = (struct s_14137e240_32 *)this->f0x18_64;
    v2 = *(ptr_u *)(v1->f0x60_64 + 72);
    v3 = (struct s_14137e240_34 *)v1->f0x18_64;
    if (v3 != NULL) {
        v3 = (struct s_14137e240_34 *)v3->f0x20_64;
        if (v3 == NULL) {
            v3 = (struct s_14137e240_34 *)sub_141376750();
        }
    }
    v4 = (void *)sub_14137f150(this->f0x30_64, this->f0x38_32, 1, this->f0x18_64, v3, v2);
    v5 = v4 == NULL;
    if (!v5) {
        v6 = (struct class_141dfda10 *)VCALL(v2, 10)(v2, 104, 0) /* likely */;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct class_141dfda10 *)class_141dfda10__ctor_2(v6, v4, 1);
        }
        v8 = (struct class_141dfda10 *)this->f0x40_64;
        if (v8 != NULL) {
            sub_14137b5a0(v8);
        }
        this->f0x40_64 = (uint64_t)v7;
    }
    if (this->f0x40_64 == 0) {
        v9 = 4;
    } else {
        v10 = (void *)this->f0x30_64;
        v11 = *(ptr_u *)(this->f0x18_64 + 24);
        if (v11 != NULL) {
            v11 = (struct s_14137e240_34 *)v11->f0x20_64;
            if (v11 == NULL) {
                v11 = (struct s_14137e240_34 *)sub_141376750();
            }
        }
        v12 = (void *)(this->f0x28_64 + 24);
        v13 = (struct s_14135f700_0 *)VCALL(v12, 3)(v12, 11) /* likely */;
        v14 = (struct class_141dfda10 *)this->f0x40_64;
        v15 = (struct s_14137e240_36 *)this->f0x20_64;
        v16 = VCALL(v10, 6)(v10) /* likely */;
        v17 = sub_1413bd1e0(v15->f0x40_64, (uint32_t)v16, v14, v13, v11, 1);
        if (v13 != NULL) {
            sub_14135f700(v13);
        }
        if ((uint8_t)v17 == 0) {
            sub_1413be5f0(*(uint64_u *)(this->f0x28_64 + 56), 4);
            v18 = (struct class_141dfda10 *)this->f0x40_64;
            if (v18 != NULL) {
                sub_14137b5a0(v18);
            }
            this->f0x40_64 = 0;
            if (v5) {
                return;
            }
            VCALL(v4, 2)(v4) /* likely */; return;
        }
        v19 = (struct s_14137e240_36 *)this->f0x20_64;
        v20 = *(uint32_u *)(v19->f0x40_64 + 80);
        v21 = *(ptr_u *)(this->f0x28_64 + 56);
        v22 = VCALL(v19, 18)(v19) /* likely */;
        sub_1413becc0(v21, (uint32_t)v22, v20);
        v9 = 770;
    }
    sub_1413be5f0(*(uint64_u *)(this->f0x28_64 + 56), v9);
    if (v5) {
        return;
    }
    VCALL(v4, 2)(v4) /* likely */; return;
}

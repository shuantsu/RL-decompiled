/* class_141b90b88::class_141b90b88 @ 0x140a49cc0
 * name: class_141b90b88::class_141b90b88 (vtable); C name class_141b90b88__ctor
 * 1393 bytes, 23 blocks, 292 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d7c70, unwind sub_1419d7c90, unwind sub_1419d7cb0, unwind sub_1419d7cd0
 * calls:
 *   0x140a49d68 (indirect)
 *   0x140a49d7a sub_1402d2e70
 *   0x140a49dd9 sub_1404b3bc0
 *   0x140a49df6 sub_1404b3c00
 *   0x140a49e13 sub_1404b3c40
 *   0x140a49eca sub_1405f6850
 *   0x140a49f68 (indirect)
 *   0x140a49fc8 GetOutermost
 *   0x140a49fee sub_1403a6150
 *   0x140a4a0d1 sub_1403a6150
 *   0x140a4a0ea (indirect)
 *   0x140a4a11c void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a4a140 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a4a165 sub_1404b3c40
 *   0x140a4a171 sub_1404b3c00
 *   0x140a4a199 (indirect)
 *   0x140a4a1eb (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141b90b88 g_141b90b88 stored
 * constructor candidate of class_141b90b88 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b90b88__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90b88; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xe0_32, f0xe8_64, f0xf0_64, f0xf8_32, f0x100_64, f0x108_32, f0x110_32, f0x110_64, f0x114_32, f0x118_32, f0x11c_32, f0x120_64, f0x128_64, f0x130_32, f0x138_64, … (40 in all) */

struct class_141b8be28; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x88_64, f0x90_64, f0x150_32, f0x158_64, f0x160_32, f0x168_64, f0x170_32, f0x175_8, f0x188_32, f0x18c_32, f0x194_8, f0x195_8, f0x198_32, f0x19c_32, f0x1a0_32, … (23 in all) */

struct s_1402d2e70_0; /* likely: accessed elsewhere (types.h) */

struct s_140a49cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a49cc0_32) == 60, "");

struct s_140a49cc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a49cc0_33) == 8, "");

struct s_140a49cc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a49cc0_34) == 60, "");

struct s_140a49cc0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a49cc0_35) == 8, "");

struct s_140a49cc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a49cc0_36) == 120, "");

struct s_140a49cc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2016];
    uint32_t f0x7e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a49cc0_37) == 2020, "");

// 0x140a49cc0 class_141b90b88__ctor (1393 bytes)
// likely: the result (heuristic)
struct class_141b90b88 *class_141b90b88__ctor(struct class_141b90b88 *this, struct class_141b8be28 *a2)
{
    struct s_1402d2e70_0 *v1;
    uint32_t v2, v4, v6, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20;
    uint64_t v3, v5, v7, v15, v24, v26, v32;
    struct s_140a49cc0_32 *v21;
    struct s_140a49cc0_33 *v22;
    struct s_140a49cc0_34 *v23;
    struct s_140a49cc0_35 *v25;
    void *v27, *v29, *v31;
    struct s_140a49cc0_36 *v28, *v30;
    uint64_t local_48;
    uint8_t local_38[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    this->vt = (void *)&g_141b90b88;
    this->f0x10_64 = (uint64_t)a2;
    *(uint128_u *)((void *)this + 24) = *(uint128_u *)((void *)a2 + 304);
    *(uint128_u *)((void *)this + 40) = *(uint128_u *)((void *)a2 + 320);
    *(uint128_u *)((void *)this + 64) = *(uint128_u *)((void *)a2 + 176);
    *(uint128_u *)((void *)this + 80) = *(uint128_u *)((void *)a2 + 192);
    *(uint128_u *)((void *)this + 96) = *(uint128_u *)((void *)a2 + 208);
    *(uint128_u *)((void *)this + 112) = *(uint128_u *)((void *)a2 + 224);
    *(uint128_u *)((void *)this + 128) = *(uint128_u *)((void *)a2 + 240);
    *(uint128_u *)((void *)this + 144) = *(uint128_u *)((void *)a2 + 256);
    *(uint128_u *)((void *)this + 160) = *(uint128_u *)((void *)a2 + 272);
    *(uint128_u *)((void *)this + 176) = *(uint128_u *)((void *)a2 + 288);
    a2->vt->vf95(a2, (void *)this + 192) /* likely */;
    v1 = (struct s_1402d2e70_0 *)sub_1402d2e70(local_38, (void *)a2 + 340);
    v2 = a2->f0x150_32;
    *(uint128_u *)((void *)this + 208) = v_fmul32x4(*(uint128_u *)v1, ((uint128_t)v2 << 96) | (((uint128_t)v2 << 64) | (((uint64_t)v2 << 32) | v2)));
    this->f0xe0_32 = a2->f0x170_32;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_32 = 0xffffffff;
    this->f0x100_64 = 0;
    this->f0x108_32 = 0xffffffff;
    this->f0x128_64 = 0;
    v3 = sub_1404b3bc0(a2);
    v4 = this->f0x130_32;
    this->f0x130_32 = ((v4 ^ (uint32_t)v3) & 1) ^ v4;
    v5 = sub_1404b3c00(a2);
    v6 = this->f0x130_32;
    this->f0x130_32 = ((((uint32_t)v5 << 1) ^ v6) & 2) ^ v6;
    v7 = sub_1404b3c40(a2);
    v8 = this->f0x130_32;
    v9 = (((uint32_t)(v7 << 2) ^ v8) & 4) ^ v8;
    this->f0x130_32 = v9;
    v10 = ((uint8_t)(a2->f0x160_32 & 0xa) == 10 ? (uint32_t)8 : 0) | (v9 & 0xfffffff7);
    this->f0x130_32 = v10;
    v11 = ((v10 ^ a2->f0x160_32) & 0x10) ^ v10;
    this->f0x130_32 = v11;
    v12 = ((uint8_t)(a2->f0x160_32 & 6) == 6 ? (uint32_t)32 : 0) | (v11 & 0xffffffdf);
    this->f0x130_32 = v12;
    v13 = ((v12 ^ a2->f0x160_32) & 0x40) ^ v12;
    this->f0x130_32 = v13;
    v14 = ((v13 ^ a2->f0x160_32) & 0x80) ^ v13;
    this->f0x130_32 = v14;
    this->f0x130_32 = ((v14 ^ a2->f0x160_32) & 0x100) ^ v14;
    v15 = sub_1405f6850(a2);
    v16 = this->f0x130_32;
    v17 = ((((uint32_t)v15 << 9) ^ v16) & 0x200) ^ v16;
    this->f0x130_32 = v17;
    v18 = (((a2->f0x160_32 >> 5) ^ v17) & 0x400) ^ v17;
    this->f0x130_32 = v18;
    v19 = (((a2->f0x160_32 >> 5) ^ v18) & 0x800) ^ v18;
    this->f0x130_32 = v19;
    v20 = (((a2->f0x160_32 >> 5) ^ v19) & 0x1000) ^ v19;
    this->f0x130_32 = v20;
    this->f0x130_32 = ((v20 ^ a2->f0x160_32) & 0x2000) ^ v20;
    this->f0x138_64 = a2->f0x168_64;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_8 = (uint8_t)a2->vt->vf96(a2) /* likely */;
    this->f0x151_8 = a2->f0x175_8;
    this->f0x152_8 = a2->f0x194_8;
    this->f0x153_8 = a2->f0x195_8;
    this->f0x154_32 = a2->f0x198_32;
    this->f0x158_32 = a2->f0x19c_32;
    this->f0x15c_32 = a2->f0x1a0_32;
    this->f0x160_32 = 0;
    v21 = (struct s_140a49cc0_32 *)GetOutermost(a2);
    if (v21->f0x38_32 == -1) {
        v22 = (struct s_140a49cc0_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v22 = (void *)v21 + 72;
    }
    this->f0x164_64 = v22->f0x0_64;
    *(uint128_u *)((void *)this + 364) = *(uint128_u *)((void *)a2 + 376);
    this->f0x17c_32 = a2->f0x188_32;
    this->f0x180_32 = a2->f0x18c_32;
    this->f0x184_32 = 0x3c23d70a;
    this->f0x188_32 = 0x3f800000;
    this->f0x18c_32 = a2->f0x1a4_32;
    this->f0x190_32 = a2->f0x1a8_32;
    this->f0x194_32 = a2->f0x1ac_32;
    this->f0x198_32 = a2->f0x1b0_32;
    this->f0x19c_32 = a2->f0x1b4_32;
    this->f0x1a0_32 = a2->f0x1b8_32;
    this->f0x1a4_32 = a2->f0x1bc_32;
    v23 = (struct s_140a49cc0_34 *)a2->f0x90_64;
    if (v23 == NULL) {
        if (a2->f0x38_32 == -1) {
            v24 = (uint64_t)shadow_3;
            v25 = (struct s_140a49cc0_35 *)sub_1403a6150(v24, u"<uninitialized>", 1);
        } else {
            v25 = (void *)a2 + 72;
        }
    } else if (v23->f0x38_32 == -1) {
        v26 = (uint64_t)shadow_2;
        v25 = (struct s_140a49cc0_35 *)sub_1403a6150(v26, u"<uninitialized>", 1);
    } else {
        v25 = (void *)v23 + 72;
    }
    this->f0x1a8_64 = v25->f0x0_64;
    v27 = (void *)a2->f0x88_64;
    this->f0x1b0_64 = VCALL(v27, 44)(v27) /* likely */;
    local_48 = (uint64_t)class_141b85978__ctor_2;
    eh_vector_constructor_iterator((void *)this + 440, 72, 3, class_141b85978__ctor);
    local_48 = (uint64_t)class_141b85978__ctor_2;
    eh_vector_constructor_iterator((void *)this + 656, 72, 3, class_141b85978__ctor);
    if (a2->f0x175_8 == 2) {
        this->f0x151_8 = 1;
    }
    if ((a2->f0x160_32 & 0x8000) == 0) {
        if ((uint32_t)sub_1404b3c40(a2) != 0) {
            this->f0x151_8 = 0;
        } else if ((uint32_t)sub_1404b3c00(a2) != 0) {
            this->f0x151_8 = 0;
        }
    }
    v28 = (struct s_140a49cc0_36 *)a2->f0x158_64;
    if (v28 != NULL) {
        v29 = (void *)v28->f0x60_64;
        if (v29 != NULL) {
            if ((*(uint32_u *)(VCALL(v29, 95)(v29) /* likely */ + 2016) & 0x20000) != 0) {
                v30 = (struct s_140a49cc0_36 *)a2->f0x158_64;
                this->f0x110_64 = v30->f0x68_64;
                this->f0x118_32 = v30->f0x70_32;
                this->f0x11c_32 = *(uint32_u *)(a2->f0x158_64 + 116);
                v31 = *(ptr_u *)(a2->f0x158_64 + 96);
                v32 = VCALL(v31, 97)(v31, 0, 0) /* likely */;
                this->f0x120_64 = v32;
                return this;
            }
        }
    }
    this->f0x110_32 = 0x3f800000;
    this->f0x114_32 = 0x3f800000;
    this->f0x118_32 = 0x3f800000;
    this->f0x11c_32 = 0x3f800000;
    v32 = 0;
    this->f0x120_64 = v32;
    return this;
}

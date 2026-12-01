/* class_141d522a8::class_141d522a8 @ 0x140b439a0
 * name: class_141d522a8::class_141d522a8 (vtable); C name class_141d522a8__ctor
 * 1084 bytes, 23 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dc5c0, unwind sub_1419dc5e0
 * calls:
 *   0x140b439fe sub_1403a6150
 *   0x140b43a1b class_141be4af0::class_141be4af0
 *   0x140b43a2b class_141be70b0::class_141be70b0
 *   0x140b43a5a sub_1405f6850
 *   0x140b43ac1 (indirect)
 *   0x140b43ae2 (indirect)
 *   0x140b43b08 (indirect)
 *   0x140b43b2e (indirect)
 *   0x140b43b50 (indirect)
 *   0x140b43b76 (indirect)
 *   0x140b43d81 sub_14038f5c0
 *   0x140b43d99 class_141d52290::class_141d52290
 *   0x140b43db9 sub_14054abe0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141d522a8 g_141d522a8 stored
 *   0x141d523a0 g_141d523a0 stored
 *   0x142509750 g_142509750 read|write 4
 *   0x142509754 g_142509754 read|write 4
 *   0x142509758 g_142509758 read|write 4
 *   0x14250975c g_14250975c read|write 4
 * constructor candidate of class_141d522a8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d522a8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d522a8; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x154_64, f0x15c_32, f0x160_64, f0x168_32, f0x16c_32, f0x170_32, f0x174_32, f0x178_8, f0x179_8, f0x17c_32, f0x180_32, f0x184_32, f0x188_32, f0x18c_32, f0x190_32, … (19 in all) */

struct class_141d51d18; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa4_64, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0x174_32, f0x18c_32, f0x258_64, f0x278_32, f0x27c_32, f0x280_32, f0x284_32, f0x288_32, f0x28c_32 */

struct s_140b439a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[480];
    uint8_t f0x230_8;
    uint8_t f0x231_8;
    uint8_t _pad_0x232[38];
    uint32_t f0x258_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b439a0_32) == 604, "");

struct s_140b439a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b439a0_33) == 8, "");

struct class_141d52290; /* likely: a class, its layout is in types.h; fields used here: f0x1e0_64 */

// 0x140b439a0 class_141d522a8__ctor (1084 bytes)
// likely: the result (heuristic)
struct class_141d522a8 *class_141d522a8__ctor(struct class_141d522a8 *this, struct class_141d51d18 *a2)
{
    struct s_140b439a0_32 *v1, *v20;
    uint64_t v2, v7, v9, v11, v13, v15, v27;
    void *v3, *v35;
    float v4, v24, v25, v26, v28, v29, v30;
    uint128_t v5, v31, v32;
    uint32_t v6, v8, v10, v12, v14, v16, v17, v18, v19, v21, v22, v23;
    struct class_141d52290 *v33;
    struct class_141d52290 *v34;
    uint8_t local_48[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    v1 = (struct s_140b439a0_32 *)a2->f0x258_64;
    if (v1 == NULL) {
        v2 = 0;
    } else if (v1->f0x38_32 == -1) {
        v2 = *(uint64_u *)sub_1403a6150(&shadow_1, u"<uninitialized>", 1);
    } else {
        v2 = v1->f0x48_64;
    }
    class_141be4af0__ctor((struct class_141be4af0 *)this, a2, v2);
    v3 = (void *)this + 232;
    class_141be70b0__ctor((struct class_141be70b0 *)v3);
    this->vt = (void *)&g_141d522a8;
    *(ptr_u *)v3 = (void *)&g_141d523a0;
    this->f0x160_64 = a2->f0x90_64;
    this->f0x168_32 = (uint32_t)sub_1405f6850(a2);
    this->f0x16c_32 = (a2->f0x278_32 >> 1) & 1;
    v4 = a2->f0x174_f32;
    if (!(v4 > 0.0f)) {
        v5 = 0x4130000000000000;
    } else {
        v5 = v_fconvert32to64x2((uint64_t)as_u32(v4));
    }
    this->f0x170_32 = v_fconvert64to32x2(v5);
    v6 = this->f0x174_32;
    this->f0x174_32 = (((a2->f0x18c_32 >> 19) ^ v6) & 1) ^ v6;
    v7 = a2->vt->vf170(a2, v4) /* likely */;
    v8 = this->f0x174_32;
    this->f0x174_32 = ((((uint32_t)v7 << 1) ^ v8) & 2) ^ v8;
    v9 = a2->vt->vf170(a2) /* likely */;
    v10 = this->f0x174_32;
    this->f0x174_32 = (((uint32_t)(v9 << 2) ^ v10) & 4) ^ v10;
    v11 = a2->vt->vf172(a2) /* likely */;
    v12 = this->f0x174_32;
    this->f0x174_32 = (((uint32_t)(v11 << 3) ^ v12) & 8) ^ v12;
    v13 = a2->vt->vf171(a2) /* likely */;
    v14 = this->f0x174_32;
    this->f0x174_32 = ((((uint32_t)v13 << 4) ^ v14) & 0x10) ^ v14;
    v15 = a2->vt->vf169(a2) /* likely */;
    v16 = this->f0x174_32;
    v17 = ((((uint32_t)v15 << 5) ^ v16) & 0x20) ^ v16;
    this->f0x174_32 = v17;
    if (((uint8_t)v17 & 2) == 0) {
        v18 = 0;
    } else if ((uint32_t)a2->vt->vf173(a2) /* likely */ == 0) {
        v18 = 0;
    } else {
        v18 = 64;
    }
    this->f0x174_32 = this->f0x174_32 & 0xffffffbf;
    this->f0x174_32 = this->f0x174_32 | v18;
    v19 = this->f0x174_32;
    this->f0x174_32 = (((a2->f0x278_32 << 1) ^ v19) & 0x100) ^ v19;
    this->f0x17c_32 = a2->f0x27c_32;
    this->f0x180_32 = a2->f0x280_32;
    this->f0x184_32 = a2->f0x284_32;
    this->f0x188_32 = a2->f0x288_32;
    this->f0x18c_32 = 0x3f800000;
    this->f0x190_32 = a2->f0x28c_32;
    this->f0x194_32 = 0;
    *(uint128_u *)((void *)this + 416) = *(uint128_u *)((void *)a2 + 656);
    this->f0x1b0_64 = 0;
    this->f0x90_32 = this->f0x90_32 | 0x20000;
    v20 = (struct s_140b439a0_32 *)a2->f0x258_64;
    if (v20 == NULL) {
        return this;
    }
    this->f0x178_8 = v20->f0x230_8;
    this->f0x179_8 = *(uint8_t *)(a2->f0x258_64 + 561);
    v21 = this->f0x174_32;
    this->f0x174_32 = (((*(uint32_u *)(a2->f0x258_64 + 600) << 5) ^ v21) & 0x80) ^ v21;
    v22 = this->f0x90_32;
    this->f0x90_32 = ((((uint32_t)this->f0x178_8 << 11) ^ v22) & 0x3800) ^ v22;
    this->f0x198_64 = a2->f0x258_64 + 608;
    v23 = *(uint32_u *)&g_14250975c;
    if (((uint8_t)v23 & 1) != 0) {
        v24 = *(float_u *)&g_142509750;
        v25 = *(float_u *)&g_142509754;
        v26 = *(float_u *)&g_142509758;
    } else {
        *(uint32_u *)&g_14250975c = v23 | 1;
        *(uint32_u *)&g_142509750 = 0x3f8ccccd;
        *(uint32_u *)&g_142509754 = 0x3f8ccccd;
        *(uint32_u *)&g_142509758 = 0x3f8ccccd;
        v24 = 1.1f;
        v25 = 1.1f;
        v26 = 1.1f;
    }
    v27 = a2->f0xa4_64;
    *(uint32_u *)&local_48[8] = a2->f0xac_32;
    v28 = a2->f0xb4_f32 * 1.1f + v25;
    v29 = a2->f0xb8_f32 * 1.1f + v26;
    v30 = a2->f0xbc_f32 * 1.1f + 1.1f;
    v31 = insert128(*(uint128_u *)local_48, v27, 0, 64);
    v32 = insert128(v_shuffle32x4(v31, v31, 3, 0, 5, 6), as_u32(a2->f0xb0_f32 * 1.1f + v24), 0, 32);
    *(uint128_u *)((void *)this + 324) = v_shuffle32x4(v32, v32, 1, 2, 7, 4);
    this->f0x154_64 = ((uint64_t)as_u32(v29) << 32) | as_u32(v28);
    this->f0x15c_f32 = v30;
    v33 = (struct class_141d52290 *)sub_14038f5c0(512) /* likely */;
    shadow_1 = (uint64_t)v33;
    if (v33 == NULL) {
        v34 = NULL;
    } else {
        v34 = (struct class_141d52290 *)class_141d52290__ctor(v33, a2);
    }
    this->f0x1b0_64 = (uint64_t)v34;
    if (v34 != NULL) {
        v35 = (void *)v34->f0x1e0_64;
        if (v35 != NULL) {
            sub_14054abe0(v35);
        }
    }
    return this;
}

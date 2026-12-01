/* class_141cfa278::class_141cfa278 @ 0x140989890
 * name: class_141cfa278::class_141cfa278 (vtable); C name class_141cfa278__ctor
 * 1016 bytes, 5 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409898d5 class_141be4af0::class_141be4af0
 *   0x1409898ec sub_1406a4060
 *   0x14098990a sub_140994a50
 *   0x14098992c sub_140992880
 *   0x140989a4b sub_140994a50
 *   0x140989a6a sub_140992880
 *   0x140989b9a sub_140501900
 *   0x140989ba6 sub_140505b70
 *   0x140989bd0 sub_1403c39d0
 *   0x140989bf3 sub_1409926c0
 *   0x140989c2f sub_1409926c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cfa370 u"EditorMaterials.PhAT_JointLimitMaterial"
 * globals:
 *   0x141cfa278 g_141cfa278 stored
 *   0x1424f5e10 g_1424f5e10 read|write 8
 * constructor candidate of class_141cfa278 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141cfa278__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cfa278; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0x170_64, f0x188_64, f0x190_32, f0x1a4_64, f0x1ac_32 */

struct class_141cf8a38; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x258_64 */

struct s_1406a4060_0; /* likely: accessed elsewhere (types.h) */

struct s_140989890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_1409926c0_1 * */
    uint64_t f0x270_64; /* struct s_1409926c0_1 * */
    uint64_t f0x278_64; /* struct s_140989890_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140989890_32) == 640, "");

struct s_140989890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140989890_33) == 120, "");

struct s_140994a50_1; /* likely: accessed elsewhere (types.h) */

struct s_1409926c0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140989890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140989890_34) == 28, "");

struct s_140989890_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140989890_35) == 28, "");

// 0x140989890 class_141cfa278__ctor (1016 bytes)
// likely: the result (heuristic)
struct class_141cfa278 *class_141cfa278__ctor(struct class_141cfa278 *this, struct class_141cf8a38 *a2)
{
    struct s_140989890_32 *v1;
    struct s_140989890_33 *v2;
    struct s_140994a50_1 *v3;
    uint64_t v4, v14, v23, v24;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22;
    struct s_140994a50_1 *v13;
    struct s_140989890_34 *v25;
    struct s_140989890_35 *v26;
    uint8_t local_108[32];
    uint8_t local_e8[64];
    uint8_t local_a8[64];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    shadow_1 = 0;
    class_141be4af0__ctor((struct class_141be4af0 *)this, a2, 0);
    this->vt = (void *)&g_141cfa278;
    v1 = (struct s_140989890_32 *)sub_1406a4060(a2->f0x90_64);
    v2 = (struct s_140989890_33 *)v1->f0x278_64;
    this->f0xe8_64 = (uint64_t)v2;
    v3 = (struct s_140994a50_1 *)sub_140994a50(v2, local_e8, 0);
    v4 = sub_140992880(local_a8, v1->f0x268_64, *(uint64_u *)(this->f0xe8_64 + 104));
    v5 = *(uint128_u *)v3;
    v6 = *(uint128_u *)(v4 + 16);
    v7 = *(uint128_u *)(v4 + 32);
    v8 = *(uint128_u *)(v4 + 48);
    v9 = *(uint128_u *)v4;
    v10 = *(uint128_u *)((void *)v3 + 16);
    v11 = *(uint128_u *)((void *)v3 + 32);
    v12 = *(uint128_u *)((void *)v3 + 48);
    *(uint128_u *)((void *)this + 240) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 4, 4), v9), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v6)), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), v7)), v_fmul32x4(v_shuffle32x4(v5, v5, 3, 3, 7, 7), v8));
    *(uint128_u *)((void *)this + 256) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 4, 4), v9), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v6)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v7)), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), v8));
    *(uint128_u *)((void *)this + 272) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 4, 4), v9), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v6)), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v7)), v_fmul32x4(v_shuffle32x4(v11, v11, 3, 3, 7, 7), v8));
    *(uint128_u *)((void *)this + 288) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 4, 4), v9), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v6)), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v7)), v_fmul32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), v8));
    v13 = (struct s_140994a50_1 *)sub_140994a50(this->f0xe8_64, local_a8, 1);
    v14 = sub_140992880(local_e8, v1->f0x270_64, *(uint64_u *)(this->f0xe8_64 + 112));
    v15 = *(uint128_u *)v13;
    v16 = *(uint128_u *)(v14 + 16);
    v17 = *(uint128_u *)(v14 + 32);
    v18 = *(uint128_u *)(v14 + 48);
    v19 = *(uint128_u *)v14;
    v20 = *(uint128_u *)((void *)v13 + 16);
    v21 = *(uint128_u *)((void *)v13 + 32);
    v22 = *(uint128_u *)((void *)v13 + 48);
    *(uint128_u *)((void *)this + 304) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), v19), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v16)), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v17)), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v18));
    *(uint128_u *)((void *)this + 320) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 4, 4), v19), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v16)), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v17)), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v18));
    *(uint128_u *)((void *)this + 336) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 4, 4), v19), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v16)), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v17)), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v18));
    *(uint128_u *)((void *)this + 352) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 4, 4), v19), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v16)), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v17)), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v18));
    v23 = a2->f0x258_64;
    this->f0x170_64 = v23;
    if (v23 == 0) {
        v24 = *(uint64_u *)&g_1424f5e10;
        if (v24 == 0) {
            *(uint64_u *)&g_1424f5e10 = sub_140501900(u"Engine");
            sub_140505b70();
            v24 = *(uint64_u *)&g_1424f5e10;
        }
        this->f0x170_64 = sub_1403c39d0(v24, 0, u"EditorMaterials.PhAT_JointLimitMaterial", 0, 0, 0, 1) /* likely */;
    }
    v25 = (struct s_140989890_34 *)sub_1409926c0(local_108, v1->f0x268_64, *(uint64_u *)(this->f0xe8_64 + 104));
    *(uint128_u *)((void *)this + 376) = *(uint128_u *)v25;
    this->f0x188_64 = v25->f0x10_64;
    this->f0x190_32 = v25->f0x18_32;
    v26 = (struct s_140989890_35 *)sub_1409926c0(local_108, v1->f0x270_64, *(uint64_u *)(this->f0xe8_64 + 112));
    *(uint128_u *)((void *)this + 404) = *(uint128_u *)v26;
    this->f0x1a4_64 = v26->f0x10_64;
    this->f0x1ac_32 = v26->f0x18_32;
    return this;
}

/* class_141c4b9c0::class_141c4b9c0 @ 0x14062d5c0
 * name: class_141c4b9c0::class_141c4b9c0 (vtable); C name class_141c4b9c0__ctor
 * 681 bytes, 20 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cb570, unwind sub_1419cb580, unwind sub_1419cb590, unwind sub_1419cb5a0, unwind sub_1419cb5c0, unwind sub_1419cb5d0, unwind sub_1419cb5e0, unwind sub_1419cb5f0 (+1)
 * calls:
 *   0x14062d65a sub_1403ada40
 *   0x14062d67c sub_1403940e0
 *   0x14062d688 sub_140394760
 *   0x14062d6bb sub_1403b7ad0
 *   0x14062d6cb class_141b72ed8::class_141b72ed8 (2)
 *   0x14062d6f1 sub_1403a75f0
 *   0x14062d705 sub_140390250
 *   0x14062d75b (indirect)
 *   0x14062d7af sub_1402edc70
 *   0x14062d7c3 (indirect)
 *   0x14062d7f4 sub_140398300
 *   0x14062d80c sub_140324820
 *   0x14062d840 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141c4b170 u"HitProxySize"
 *   0x141c4b190 u"UnrealEd.HitProxy"
 *   0x141c4b1b8 u"Version: %s"
 * globals:
 *   0x141b56258 g_141b56258 stored
 *   0x141b564c8 g_141b564c8 stored
 *   0x141bab100 g_141bab100 stored
 *   0x141c070f0 g_141c070f0 stored
 *   0x141c4b920 g_141c4b920 stored
 *   0x141c4b928 g_141c4b928 stored
 *   0x141c4b960 g_141c4b960 stored
 *   0x141c4b970 g_141c4b970 stored
 *   0x141c4b9c0 g_141c4b9c0 stored
 *   0x141c4bb30 g_141c4bb30 stored
 *   0x1422b5188 GPsyonixBuildID read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b9f00 g_1423b9f00 stored
 *   (2 more)
 * constructor candidate of class_141c4b9c0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141c4b9c0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_64, f0x28_64, f0x30_32, f0x38_64, f0x40_32, f0x40_64, f0x44_32, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x80_64, … (22 in all) */

struct s_140390250_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141b56258; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64 */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x14062d5c0 class_141c4b9c0__ctor (681 bytes)
// likely: the result (heuristic)
struct class_141c4b9c0 *class_141c4b9c0__ctor(struct class_141c4b9c0 *this, uint64_t a2)
{
    struct s_140390250_0 *v1;
    struct s_1403b7ad0_1 *v2;
    uint64_t v3, v9, v10;
    struct s_1403b7ad0_0 *v4;
    struct class_141b56258 *v5;
    void *v6, *v7;
    uint32_t v8;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)this;
    this->vt = (void *)&g_141c070f0;
    this->f0x8_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = this->f0x30_32 & 0xfffffffe;
    this->vt = (void *)&g_141c4b9c0;
    this->f0x10_64 = (uint64_t)&g_141c4bb30;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = a2;
    shadow_2 = (uint64_t)&this->f0x50_64;
    this->f0x50_64 = (uint64_t)&g_141bab100;
    this->f0x58_64 = (uint64_t)&g_141c070f0;
    this->f0x60_64 = 0;
    this->f0x68_64 = (uint64_t)&g_141b564c8;
    v1 = *(ptr_u *)&g_1423efa18;
    if (v1 == NULL) {
        shadow_1 = 0;
        v2 = (struct s_1403b7ad0_1 *)sub_1403ada40();
        v3 = *(uint64_u *)&g_1423b8e68;
        v4 = *(ptr_u *)&g_1423efa10;
        if (v4 == NULL) {
            *(uint64_u *)&g_1423efa10 = sub_1403940e0(u"Core");
            sub_140394760();
            v4 = *(ptr_u *)&g_1423efa10;
        }
        v5 = (struct class_141b56258 *)sub_1403b7ad0(v4, v2, shadow_1, 0, 0, v3, 0, 0, 0);
        if (v5 != NULL) {
            class_141b72ed8__ctor_2((struct class_141b72ed8 *)v5);
            v5->vt = (void *)&g_141b56258;
            v5->f0x60_64 = 0;
            v5->f0x68_64 = 0;
        }
        *(ptr_u *)&g_1423efa18 = v5;
        sub_1403a75f0(v5);
        v1 = *(ptr_u *)&g_1423efa18;
    }
    sub_140390250(v1, (void *)this + 104);
    this->f0x50_64 = (uint64_t)&g_141c4b920;
    this->f0x58_64 = (uint64_t)&g_141c4b928;
    this->f0x68_64 = (uint64_t)&g_141c4b960;
    this->f0x70_64 = (uint64_t)&g_141c4b970;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    v6 = *(ptr_u *)&g_1423b8df0;
    VCALL(v6, 10)(v6, 61, (uint64_t)this == 0xffffffffffffffb0 ? 0 : (uint64_t)&this->f0x70_64) /* likely */;
    this->f0x98_64 = 0;
    this->f0xa4_32 = this->f0xa4_32 & 0xffffffe2;
    this->f0xa8_64 = 0;
    this->f0xa0_32 = 5;
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"UnrealEd.HitProxy", u"HitProxySize", (void *)this + 160, &g_1423b9f00);
    }
    v7 = (void *)this->f0x48_64;
    if (v7 == NULL) {
        v8 = 0;
    } else if ((uint32_t)VCALL(v7, 25)(v7) /* likely */ != 0) {
        v8 = 2;
    } else {
        v8 = 0;
    }
    this->f0xa4_32 = this->f0xa4_32 & 0xfffffffd;
    this->f0xa4_32 = this->f0xa4_32 | v8;
    sub_140398300(&local_38, u"Version: %s", *(uint64_u *)&GPsyonixBuildID) /* likely */;
    if ((void *)&this->f0x38_64 == &local_38) {
        v9 = local_38;
    } else {
        v10 = this->f0x38_64;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        this->f0x38_64 = local_38;
        local_38 = 0;
        this->f0x40_32 = *(uint32_u *)local_30;
        this->f0x44_32 = *(uint32_u *)&local_30[4];
        v9 = 0;
    }
    *(uint64_u *)local_30 = 0;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    this->f0xa4_32 = this->f0xa4_32 & 0xffffffdf;
    return this;
}

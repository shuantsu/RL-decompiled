/* class_141e42290::class_141e42290 @ 0x140dc23a0
 * name: class_141e42290::class_141e42290 (vtable); C name class_141e42290__ctor
 * 835 bytes, 25 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5950
 * calls:
 *   0x140dc23d1 class_141c4b9c0::class_141c4b9c0
 *   0x140dc242a sub_1402e3790
 *   0x140dc24b0 sub_1402d7bd0
 *   0x140dc24d8 sub_140324c10
 *   0x140dc24fe sub_14039caf0
 *   0x140dc2515 sub_140396ec0
 *   0x140dc252a sub_14039caf0
 *   0x140dc2541 sub_140396ec0
 *   0x140dc2563 sub_14039caf0
 *   0x140dc257a sub_140396ec0
 *   0x140dc25ae sub_14039caf0
 *   0x140dc25c5 sub_140396ec0
 *   0x140dc2621 class_141e42290::vf1
 *   0x140dc262d SetActiveWindow (import)
 *   0x140dc26aa GetKeyState (import)
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e405b0 u"PosX="
 *   0x141e405c0 u"PosY="
 *   0x141e405d0 u"WindowPosX="
 *   0x141e405e8 u"WindowPosY="
 * globals:
 *   0x141d22168 g_141d22168 stored
 *   0x141e42290 g_141e42290 stored
 *   0x141e422a8 g_141e422a8 stored
 *   0x141e42418 g_141e42418 stored
 *   0x1425106a8 g_1425106a8 write 4
 *   0x1425106ac g_1425106ac write 4
 *   0x1425106b0 g_1425106b0 read 4
 *   0x1425106b4 g_1425106b4 read 4
 *   0x142510810 g_142510810 read|write 8
 *   0x142510818 g_142510818 read|write 4
 *   0x14251081c g_14251081c read|write 4
 * constructor candidate of class_141e42290 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141e42290__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e42290; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0x4f4_64, f0x4fc_32, f0x500_32, f0x504_64, f0x50c_64, f0x52c_64, f0x534_64, f0x53c_32, … (20 in all) */

struct class_141e41fb8; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xe0_64, f0xe8_32 */

// 0x140dc23a0 class_141e42290__ctor (835 bytes)
// likely: the result (heuristic)
struct class_141e42290 *class_141e42290__ctor(struct class_141e42290 *this, struct class_141e41fb8 *a2, uint64_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint32_t a11)
{
    void *v1, *v5, *v19, *v21;
    int32_t v2, v3, v4, v7, v8, v9, v10, v15, v20;
    uint64_t v6, v16, v17, v23;
    uint32_t v11, v12, v13, v18, v22, v24;
    struct class_141e41fb8 *v14;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    this->vt = (void *)&g_141d22168;
    v1 = (void *)this + 8;
    class_141c4b9c0__ctor((struct class_141c4b9c0 *)v1, a3);
    this->vt = (void *)&g_141e42290;
    *(ptr_u *)v1 = (void *)&g_141e422a8;
    this->f0x18_64 = (uint64_t)&g_141e42418;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0x500_32 = 0;
    this->f0x53c_32 = 0;
    this->f0x540_32 = 1;
    this->f0xb8_64 = (uint64_t)a2;
    sub_1402e3790((void *)this + 208, a4);
    this->f0xc0_64 = 0;
    this->f0xc8_64 = a9;
    this->f0x4f4_64 = 2;
    this->f0x4fc_32 = 0;
    this->f0x50c_64 = 0;
    this->f0x504_64 = 0;
    this->f0x52c_64 = 1;
    this->f0x554_64 = 1;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0x534_64 = 0;
    v2 = *(uint32_u *)&g_142510818;
    v3 = v2 + 1;
    *(uint32_u *)&g_142510818 = v3;
    v4 = *(uint32_u *)&g_14251081c;
    if (v3 <= v4) {
        v5 = *(ptr_u *)&g_142510810;
    } else {
        v6 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 8);
        *(uint32_u *)&g_14251081c = v6;
        v5 = *(ptr_u *)&g_142510810;
        if (v5 != NULL || (int32_t)v6 >= 1) {
            v5 = (void *)sub_140324c10(v5, (uint32_t)(v6 << 3), 8) /* likely */;
            *(ptr_u *)&g_142510810 = v5;
        }
    }
    *(ptr_u *)(v5 + ((int64_t)v2 << 3)) = this;
    if (a10 == -1) {
        *(uint32_u *)&g_1425106a8 = (uint32_t)sub_140396ec0(sub_14039caf0(), u"PosX=", &a10);
    }
    if (a11 == -1) {
        *(uint32_u *)&g_1425106ac = (uint32_t)sub_140396ec0(sub_14039caf0(), u"PosY=", &a11);
    }
    v7 = a5;
    if (a10 == -1) {
        v8 = *(uint32_u *)&g_1425106b0;
        if ((uint32_t)sub_140396ec0(sub_14039caf0(), u"WindowPosX=", &a10) == 0) {
            a10 = v8 > v7 ? (uint32_t)(v8 - v7) >> 1 : 0;
        }
    }
    v9 = a6;
    if (a11 == -1) {
        v10 = *(uint32_u *)&g_1425106b4;
        if ((uint32_t)sub_140396ec0(sub_14039caf0(), u"WindowPosY=", &a11) == 0) {
            a11 = v10 > v9 ? (uint32_t)(v10 - v9) >> 1 : 0;
        }
    }
    v11 = a10;
    this->f0x544_32 = v11;
    v12 = a11;
    this->f0x548_32 = v12;
    class_141e42290__vf1(this, (uint32_t)v7, (uint32_t)v9, a7, a8, v11, v12);
    SetActiveWindow(this->f0xc0_64) /* likely */;
    v13 = 0;
    do {
        v14 = (struct class_141e41fb8 *)this->f0xb8_64;
        v15 = v14->f0xe8_32;
        if (v15 == 0) goto continue_b23;
        v16 = v14->f0xe0_64;
        v17 = (uint8_t)v13;
        v18 = *(uint32_u *)(((v16 == 0 ? (uint64_t)v14 + 216 : 0) | v16) + ((((int64_t)v15 - 1) & v17) << 2));
        if (v18 == -1) goto continue_b23;
        v19 = (void *)v14->f0xa0_64;
        v20 = v18;
        for (;;) {
            v21 = v19 + (int64_t)v20 * 20;
            if (*(uint8_t *)v21 == (uint8_t)v13) break;
            v22 = *(uint32_u *)(v21 + 12);
            if (v22 == -1) goto continue_b23;
            v20 = v22;
        }
        v23 = v13;
        *(uint32_u *)((void *)this + (v23 << 2) + 244) = (uint32_t)GetKeyState(v23, v19, v17, v14) /* likely */ & 0x8000;
    continue_b23:
        v24 = v13 + 1;
        v13 = v24;
    } while (v13 < 256);
    return this;
}

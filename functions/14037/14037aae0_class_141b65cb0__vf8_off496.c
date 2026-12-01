/* class_141b65cb0::vf8_off496 @ 0x14037aae0
 * name: class_141b65cb0::vf8_off496 (vtable); C name class_141b65cb0__vf8_off496
 * 388 bytes, 24 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037ab1f (indirect)
 *   0x14037ab3f (indirect)
 *   0x14037ab82 sub_1403963c0
 *   0x14037abbf (indirect)
 *   0x14037abe4 (indirect)
 *   0x14037ac0f (indirect)
 *   0x14037ac2d (indirect)
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b653c0 u"Bad name index %i/%i: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141b65cb0 (slot 8 of its table at +0x1f0, overrides sub_1402d4060)
 * vtable slots:
 *   slot 8 of 0x141b65f30 vtable_141b65f30 [code]
 * interface:
 *   signature: i64@rax class_141b65cb0__vf8_off496(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a681c8; /* likely: a class, its layout is in types.h; fields used here: f0x50_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14037aae0 class_141b65cb0__vf8_off496 (388 bytes)
// likely: the result (heuristic)
struct class_141a681c8 *class_141b65cb0__vf8_off496(struct class_141a681c8 *this, void *a2)
{
    uint64_t v1, v6, v10, v14;
    int32_t v2, v3, v4, v7, v11, v12, v15, v16;
    void *v5, *v9;
    uint32_t v8, v13;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    if (this->f0x50_32 == 0) {
        this->vt->vf1_DumpTempAllocsToFile(this, shadow_0, 4) /* likely */;
    } else {
        v1 = (uint64_t)&shadow_0[3];
        v2 = 3;
        do {
            this->vt->vf1_DumpTempAllocsToFile(this, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    v4 = *(uint32_u *)shadow_0;
    v5 = (void *)this - 168;
    if (v4 < 0 || v4 >= *(int32_u *)v5) {
        if (*(uint32_u *)((void *)this - 24) == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = *(uint64_u *)((void *)this - 32);
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Bad name index %i/%i: %s", (uint32_t)v4, *(uint32_u *)v5, v6) /* likely */;
        v7 = *(uint32_u *)shadow_0;
    } else {
        v7 = v4;
    }
    v8 = this->f0x50_32;
    v9 = (void *)this - 176;
    if (*(uint64_u *)(*(uint64_u *)v9 + ((int64_t)v7 << 3)) != 0) {
        if (v8 == 0) {
            this->vt->vf1_DumpTempAllocsToFile(this, shadow_2, 4) /* likely */;
        } else {
            v10 = (uint64_t)&shadow_2[3];
            v11 = 3;
            do {
                this->vt->vf1_DumpTempAllocsToFile(this, v10, 1) /* likely */;
                v12 = v11 - 1;
                v10 = v10 - 1;
                v11 = v12;
            } while (v11 > -1);
        }
        v13 = *(uint32_u *)(*(uint64_u *)v9 + ((int64_t)*(int32_u *)shadow_0 << 3));
        *(uint32_u *)&shadow_0[4] = *(uint32_u *)shadow_2;
        *(uint32_u *)shadow_0 = v13;
    } else if (v8 == 0) {
        this->vt->vf1_DumpTempAllocsToFile(this, shadow_2, 4) /* likely */;
        *(uint64_u *)shadow_0 = 0;
    } else {
        v14 = (uint64_t)&shadow_2[3];
        v15 = 3;
        do {
            this->vt->vf1_DumpTempAllocsToFile(this, v14, 1) /* likely */;
            v16 = v15 - 1;
            v14 = v14 - 1;
            v15 = v16;
        } while (v15 > -1);
        *(uint64_u *)shadow_0 = 0;
    }
    *(uint64_u *)a2 = *(uint64_u *)shadow_0;
    return this;
}

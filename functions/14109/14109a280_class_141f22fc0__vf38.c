/* class_141f22fc0::vf38 @ 0x14109a280
 * name: class_141f22fc0::vf38 (vtable); C name class_141f22fc0__vf38
 * 388 bytes, 23 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109a315 sub_141081980
 *   0x14109a33c sub_140fdf630
 *   0x14109a388 sub_141008c40
 *   0x14109a3b6 void AK::MemoryMgr::Free(int, void*)
 *   0x14109a3c7 sub_141081a10
 *   0x14109a3f8 class_141f22528::vf38
 * tail calls:
 *   (through a pointer)
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c60 g_142517c60 read 1
 * class: class_141f22fc0 (slot 38, overrides class_141f22528::vf38) [likely]
 * vtable slots:
 *   slot 38 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void class_141f22fc0__vf38(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f22fc0::vf37 at 0x141099fcd, through class_141f22fc0::vf38 (vf38__purecall)
 */
struct class_141f22fc0; /* likely: a class, its layout is in types.h; fields used here: f0x138_32, f0x150_32, f0x168_64 */

struct s_14109a280_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109a280_32) == 12, "");

// 0x14109a280 class_141f22fc0__vf38 (388 bytes)
// likely: that there is no result (heuristic)
void class_141f22fc0__vf38(struct class_141f22fc0 *this)
{
    uint32_t v1, v4, v12;
    void *v2, *v9, *v11, *v13, *v14, *v15;
    uint8_t v3;
    uint64_t v5, v6, v7, v10;
    struct s_14109a280_32 *v8;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (*(uint8_t *)&g_142517c60 == 0) {
        class_141f22528__vf38((struct class_141f22528 *)this);
        return;
    }
    if (this->f0x150_32 != 1) {
        class_141f22528__vf38((struct class_141f22528 *)this);
        return;
    }
    v1 = this->f0x138_32;
    if (v1 == 0) {
        return;
    }
    this->f0x138_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    v2 = (void *)this->f0x168_64;
    if (v2 == NULL) {
        v3 = 8;
        v4 = 0;
    } else {
        v5 = *(uint64_u *)v2;
        *(uint64_u *)shadow_1 = v5;
        v3 = v5 >> 32;
        v4 = *(uint32_u *)shadow_1;
    }
    v6 = v4;
    v7 = v3 != 2;
    v8 = (struct s_14109a280_32 *)sub_141081980(__noarg, v6, v7);
    if (v8 == NULL) {
        sub_141081a10((void *)this + 296, v6, v7);
        this->vt->vf85(this) /* likely */; return;
    }
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    sub_140fdf630((void *)this + 336, &local_38);
    v9 = (void *)local_38;
    v10 = *(uint32_u *)local_30;
    if ((uint64_t)v9 != (uint64_t)v9 + (v10 << 3)) {
        v11 = v9;
        do {
            v12 = *(uint32_u *)v9;
            if (v12 != 0) {
                v13 = (void *)v8->f0x0_64;
                v14 = v13 + ((uint64_t)v8->f0x8_32 << 2);
                if (v13 == v14) goto continue_b16;
                v15 = v13 + 4;
                while (*(uint32_u *)v13 != v12) {
                    if (v15 == v14) goto continue_b16;
                    v13 = v15;
                    v15 = v15 + 4;
                }
            }
            sub_141008c40(*(uint32_u *)(v9 + 4));
            v10 = *(uint32_u *)local_30;
            v11 = (void *)local_38;
        continue_b16:
            v9 = v9 + 8;
        } while ((uint64_t)v9 != (uint64_t)v11 + ((uint64_t)(uint32_t)v10 << 3));
        v9 = v11;
    }
    if (v9 != NULL) {
        *(uint32_u *)local_30 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
    }
    sub_141081a10((void *)this + 296, v6, v7);
    this->vt->vf85(this) /* likely */; return;
}

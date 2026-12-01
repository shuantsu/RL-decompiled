/* sub_1410a3460 @ 0x1410a3460
 * 587 bytes, 41 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a34ee sub_1410a1b90
 *   0x1410a34f8 sub_1410a0b60
 *   0x1410a3510 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410a35b4 (indirect)
 *   0x1410a35f3 sub_14108d7c0
 *   0x1410a3605 sub_14108d5b0
 *   0x1410a3613 sub_14108d5b0
 *   0x1410a3621 void AK::MemoryMgr::Free(int, void*)
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23a68 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410a3460(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23a68; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_64, f0xa8_64, f0xc8_8 */

struct s_1410a3460_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a3460_32 * */
    uint64_t f0x8_64; /* struct s_1410a3460_33 * */
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[39];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a3460_32) == 73, "");

struct s_1410a3460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a3460_33) == 84, "");

// 0x1410a3460 sub_1410a3460 (587 bytes)
// likely: the result (heuristic)
int32_t sub_1410a3460(struct class_141f23a68 *this, uint8_t a2)
{
    struct s_1410a3460_32 *v1, *v2, *v3, *v4, *v7, *v9, *v10, *v14, *v15;
    uint64_t v5;
    struct s_1410a3460_33 *v6, *v11, *v12, *v13;
    void *v8;
    uint32_t local_28;
    uint8_t local_24;
    uint32_t local_20;
    uint8_t local_1c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_1410a3460_32 *)this->f0xa0_64;
    v2 = NULL;
    v3 = NULL;
    while (v1 != NULL) {
        v4 = (struct s_1410a3460_32 *)v1->f0x0_64;
        if ((uint64_t)v1 != this->f0xa0_64) {
            *(ptr_u *)0 = v4;
        } else {
            this->f0xa0_64 = (uint64_t)v4;
        }
        if ((uint64_t)v1 == this->f0x98_64) {
            this->f0x98_64 = 0;
        }
        v1->f0x0_64 = 0;
        if (v2 != NULL) {
            v3->f0x0_64 = (uint64_t)v1;
        } else {
            v2 = v1;
        }
        v3 = v1;
        v1 = v4;
    }
    this->f0xc8_8 = this->f0xc8_8 & 0xfe;
    if (a2 == 0) {
        v5 = sub_1410a1b90(this);
    } else {
        v5 = 0;
    }
    v6 = (struct s_1410a3460_33 *)sub_1410a0b60(this, (uint32_t)v5);
    if (v6 != NULL) {
        v7 = (struct s_1410a3460_32 *)AK__MemoryMgr__Malloc(0, 80) /* likely */;
        if (v7 != NULL) {
            v7->f0x0_64 = 0;
            v7->f0x8_64 = (uint64_t)v6;
            v6->f0x50_32 = v6->f0x50_32 + 1;
            v7->f0x48_8 = v7->f0x48_8 & 0xf8;
            v7->f0x10_64 = 0;
            v7->f0x18_8 = 0;
            v7->f0x40_32 = 0;
            v7->f0x44_32 = 4;
            v7->f0x0_64 = 0;
            if (this->f0xa0_64 != 0) {
                *(ptr_u *)this->f0x98_64 = v7;
            } else {
                this->f0xa0_64 = (uint64_t)v7;
            }
            this->f0x98_64 = (uint64_t)v7;
            this->f0xa8_64 = this->f0xa0_64;
            v8 = (void *)(uint64_t)this->vt;
            local_28 = 0;
            local_24 = 0;
            local_20 = 0;
            local_1c = 0;
            if ((uint32_t)((struct class_141f23a68_vtbl *)v8)->vf19__purecall(this, 0, 0, &local_28, shadow_0, shadow_1, 0, 0) /* likely */ != 0) {
                if (v2 == NULL) {
                    return 1;
                }
                v9 = v2;
                do {
                    v10 = (struct s_1410a3460_32 *)v2->f0x0_64;
                    if (v2 != v9) {
                        *(ptr_u *)0 = v10;
                    } else {
                        v9 = v10;
                    }
                    v11 = (struct s_1410a3460_33 *)v2->f0x8_64;
                    v2->f0x48_8 = v2->f0x48_8 & 0xfc;
                    sub_14108d7c0(v11);
                    v12 = (struct s_1410a3460_33 *)v2->f0x8_64;
                    v2->f0x8_64 = 0;
                    if (v12 != NULL) {
                        sub_14108d5b0(v12);
                    }
                    v13 = (struct s_1410a3460_33 *)v2->f0x8_64;
                    if (v13 != NULL) {
                        sub_14108d5b0(v13);
                        v2->f0x8_64 = 0;
                    }
                    AK__MemoryMgr__Free(0) /* likely */;
                    v2 = v10;
                } while (v2 != NULL);
                return 1;
            }
        }
    }
    if (v2 == NULL) {
        return 2;
    }
    v14 = v2;
    do {
        v15 = (struct s_1410a3460_32 *)v2->f0x0_64;
        if (v2 != v14) {
            *(ptr_u *)0 = v15;
        } else {
            v14 = v15;
        }
        v2->f0x0_64 = 0;
        if (this->f0xa0_64 != 0) {
            *(ptr_u *)this->f0x98_64 = v2;
        } else {
            this->f0xa0_64 = (uint64_t)v2;
        }
        this->f0x98_64 = (uint64_t)v2;
        v2 = v15;
    } while (v2 != NULL);
    return 2;
}

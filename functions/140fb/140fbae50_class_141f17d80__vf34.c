/* class_141f17d80::vf34 @ 0x140fbae50
 * name: class_141f17d80::vf34 (vtable); C name class_141f17d80__vf34
 * 432 bytes, 20 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbae66 sub_141002d80
 *   0x140fbae6e sub_141002790
 *   0x140fbae88 (indirect)
 *   0x140fbaed3 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fbaee9 class_141f1d020::class_141f1d020
 *   0x140fbaf1b (indirect)
 *   0x140fbaf3a (indirect)
 *   0x140fbaf44 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fbaf53 class_141f17508::class_141f17508
 *   0x140fbaf71 sub_140fb1f20
 *   0x140fbaf90 (indirect)
 *   0x140fbaff0 sub_140fbefa0
 * tail calls:
 *   sub_140fbefa0
 *   sub_140fbefa0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * class: class_141f17d80 (slot 34, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 34 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 34 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf34(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbae50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3386 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbae50_1) == 24, "");

struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x68_64, f0x78_64, f0x100_32, f0x134_32, f0x18c_8 */

struct s_140fbae50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint16_t f0xd0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbae50_32) == 210, "");

struct class_141f1d020; /* likely: a class, its layout is in types.h; fields used here: f0x14_32 */

struct class_141f17508; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140fb1f20_0; /* likely: accessed elsewhere (types.h) */

// 0x140fbae50 class_141f17d80__vf34 (432 bytes)
// likely: that there is no result (heuristic)
void class_141f17d80__vf34(struct class_141f17d80 *this, struct s_140fbae50_1 *a2)
{
    void *v1, *v7;
    struct s_140fbae50_32 *v2;
    struct class_141f1d020 *v3;
    uint8_t v4, v11;
    struct class_141f1d020 *v5;
    uint32_t v6, v10;
    struct class_141f17508 *v8;
    struct class_141f17508 *v9;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_141002d80(this, 1, a2->f0x10_64);
    sub_141002790(this);
    if (this->f0x78_64 != 0) {
        a2->f0x10_64 = (uint64_t)this;
        v1 = (void *)this->f0x78_64;
        VCALL(v1, 34)(v1, a2) /* likely */;
    }
    v2 = (struct s_140fbae50_32 *)this->f0x68_64;
    if (v2 != NULL && v2->f0xd0_16 != 0) {
        return;
    }
    if (this->f0x100_32 != 0 && this->f0x134_32 != 0) {
        v3 = (struct class_141f1d020 *)AK__MemoryMgr__Malloc(1, 56) /* likely */;
        if (v3 == NULL) {
            v4 = this->f0x18c_8;
        } else {
            v5 = (struct class_141f1d020 *)class_141f1d020__ctor(v3, 6176);
            if (v5 == NULL) {
                v6 = 2;
            } else {
                if ((uint32_t)v5->vt->vf5(v5, 57, this->f0x100_32, 0, 0) /* likely */ != 1) {
                    v6 = 2;
                } else {
                    *(uint32_u *)shadow_0 = this->f0x20_32;
                    v7 = (void *)(uint64_t)v5->vt;
                    *(uint8_t *)&shadow_0[4] = 1;
                    ((struct class_141f1d020_vtbl *)v7)->vf4(v5, *(uint64_u *)shadow_0) /* likely */;
                    v8 = (struct class_141f17508 *)AK__MemoryMgr__Malloc(0, 72) /* likely */;
                    if (v8 == NULL) {
                        v6 = 2;
                    } else {
                        v9 = (struct class_141f17508 *)class_141f17508__ctor(v8, 0);
                        if (v9 == NULL) {
                            v6 = 2;
                        } else {
                            v9->f0x8_64 = (uint64_t)v5;
                            sub_140fb1f20(*(uint64_u *)&g_142517c30, v9, 0, 0);
                            v6 = 1;
                        }
                    }
                }
                v10 = v5->f0x14_32;
                v5->f0x14_32 = v10 - 1;
                if (v10 == 1) {
                    v5->vt->vf3__purecall(v5) /* likely */;
                }
            }
            v11 = this->f0x18c_8;
            if (v6 == 1) {
                this->f0x18c_8 = (v11 & 0xfa) | 2;
                sub_140fbefa0(this); return;
            }
            v4 = v11;
        }
        this->f0x18c_8 = v4 & 0xf8;
        sub_140fbefa0(this); return;
    }
    this->f0x18c_8 = this->f0x18c_8 & 0xf8;
    sub_140fbefa0(this);
    return;
}

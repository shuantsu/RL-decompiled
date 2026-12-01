/* class_141d8c7c8::class_141d8c7c8 @ 0x140bdb220
 * name: class_141d8c7c8::class_141d8c7c8 (vtable); C name class_141d8c7c8__ctor
 * 467 bytes, 16 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419de540, unwind sub_1419de550
 * calls:
 *   0x140bdb246 class_141d839f0::class_141d839f0
 *   0x140bdb2e6 sub_140324c10
 *   0x140bdb2fc memcpy (import)
 *   0x140bdb329 sub_140324c10
 *   0x140bdb34b (indirect)
 *   0x140bdb36c sub_140396550
 *   0x140bdb37b sub_140c0bed0
 *   0x140bdb39f sub_140324c10
 *   0x140bdb3bf sub_14119b970
 *   0x140bdb3d6 sub_14119b970
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7a0c0 u"FSecureSocket::FSecureSocket this=%p Socket=%p"
 * globals:
 *   0x141d8c7c8 g_141d8c7c8 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * constructor candidate of class_141d8c7c8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d8c7c8__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c7c8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x44_32, f0x48_64, f0x50_64, f0x58_32, f0x58_64, f0x5c_32, f0x60_32, f0x68_64, f0x70_32, f0x70_64, f0x74_32, … (18 in all) */

struct s_140bdb400_2; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c0bed0_0; /* likely: accessed elsewhere (types.h) */

struct s_14119b970_0; /* likely: accessed elsewhere (types.h) */

struct s_140bdb220_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdb220_32) == 28, "");

// 0x140bdb220 class_141d8c7c8__ctor (467 bytes)
// likely: the result (heuristic)
struct class_141d8c7c8 *class_141d8c7c8__ctor(struct class_141d8c7c8 *this, void *a2, uint32_t a3, struct s_140bdb400_2 *a4, uint64_t a5, uint64_t a6)
{
    struct s_140bdb220_32 *v1;
    uint64_t v2, v5, v6;
    int32_t v3;
    uint32_t v4;
    void *v7;
    struct s_14119b970_0 *v8;

    v1 = (struct s_140bdb220_32 *)a6;
    v2 = a5;
    class_141d839f0__ctor((struct class_141d839f0 *)this, a3, a4);
    this->vt = (void *)&g_141d8c7c8;
    this->f0x20_64 = (uint64_t)a2;
    this->f0x28_64 = v2;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    if (v1 != NULL) {
        this->f0x58_32 = v1->f0x0_32;
        this->f0x5c_32 = v1->f0x4_32;
        this->f0x60_32 = v1->f0x8_32;
        if ((void *)&this->f0x68_64 != &v1->f0x10_64) {
            v3 = v1->f0x18_32;
            this->f0x70_32 = 0;
            v4 = this->f0x74_32;
            if (v3 < 1) {
                if (v4 != 0) {
                    this->f0x74_32 = 0;
                    v5 = this->f0x68_64;
                    if (v5 != 0) {
                        this->f0x68_64 = sub_140324c10(v5, 0, 8) /* likely */;
                    }
                }
            } else {
                if (v4 != (uint32_t)v3) {
                    this->f0x74_32 = v3;
                    this->f0x68_64 = sub_140324c10(this->f0x68_64, (uint32_t)v3, 8) /* likely */;
                }
                memcpy(this->f0x68_64, v1->f0x10_64, (int64_t)(int32_t)v1->f0x18_32) /* likely */;
                this->f0x70_32 = v1->f0x18_32;
            }
        }
    }
    v6 = this->f0x20_64;
    if (v6 == 0) {
        v7 = *(ptr_u *)&g_14250ade0;
        v6 = VCALL(v7, 5)(v7, (void *)this + 16) /* likely */;
        this->f0x20_64 = v6;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"FSecureSocket::FSecureSocket this=%p Socket=%p", this, v6) /* likely */;
    sub_140c0bed0(*(uint64_u *)&g_14250ade0, this);
    if ((int32_t)this->f0x44_32 <= 1048575) {
        this->f0x44_32 = 0x100000;
        this->f0x38_64 = sub_140324c10(this->f0x38_64, 0x100000, 8) /* likely */;
    }
    v8 = (struct s_14119b970_0 *)this->f0x28_64;
    if (v8 != NULL) {
        sub_14119b970(v8, 33, 1, 0);
        sub_14119b970(this->f0x28_64, 33, 2, 0);
    }
    return this;
}

/* class_141d427c8::vf79 @ 0x140afa1d0
 * name: class_141d427c8::vf79 (vtable); C name class_141d427c8__vf79
 * 398 bytes, 11 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afa1fe sub_1403963c0
 *   0x140afa234 sub_140714150
 *   0x140afa246 memset (import)
 *   0x140afa282 (indirect)
 *   0x140afa2a9 (indirect)
 *   0x140afa2d8 (indirect)
 *   0x140afa314 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d402e0 u"ERROR? - GenerateFromLODLevel - modules already present!"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d427c8 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141d427c8 vtable_141d427c8 [code]
 * interface:
 *   signature: i32@rax class_141d427c8__vf79(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i32 a3@r9)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d427c8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x64_32, f0x68_64, f0x70_64, f0x78_32, f0x80_64, f0x88_64 */

struct s_140afa1d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afa1d0_1) == 144, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140afa1d0 class_141d427c8__vf79 (398 bytes)
// likely: the result (heuristic)
int32_t class_141d427c8__vf79(struct class_141d427c8 *this, struct s_140afa1d0_1 *a2, uint128_t a3, uint32_t a4)
{
    int32_t v1, v7, v10;
    uint32_t v2;
    void *v3, *v4, *v5, *v8;
    uint64_t v6, v9;

    if ((int32_t)this->f0x78_32 >= 1) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ERROR\? - GenerateFromLODLevel - modules already present!") /* likely */;
        return 0;
    }
    v1 = a2->f0x78_32;
    sub_140714150((void *)this + 112, 0, (uint32_t)v1);
    memset(this->f0x70_64, 0, (int64_t)v1 << 3) /* likely */;
    v2 = this->f0x64_32 ^ a2->f0x64_32;
    this->f0x10_64 = this->f0x10_64 | 0x100000000;
    this->f0x64_32 = this->f0x64_32 ^ (v2 & 1);
    v3 = (void *)a2->f0x68_64;
    this->f0x68_64 = VCALL(v3, 97)(v3, a2, this, a3, a4, 0) /* likely */;
    v4 = (void *)a2->f0x88_64;
    this->f0x88_64 = VCALL(v4, 97)(v4, a2, this, a3, a4, 0) /* likely */;
    v5 = (void *)a2->f0x80_64;
    if (v5 != NULL) {
        this->f0x80_64 = VCALL(v5, 97)(v5, a2, this, a3, a4, 0) /* likely */;
    }
    if ((int32_t)a2->f0x78_32 < 1) {
        return 1;
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v6 + a2->f0x70_64);
        if (v8 == NULL) {
            *(uint64_u *)(v6 + this->f0x70_64) = 0;
        } else {
            v9 = VCALL(v8, 97)(v8, a2, this, a3, a4, 0) /* likely */;
            *(uint64_u *)(v6 + this->f0x70_64) = v9;
        }
        v10 = v7 + 1;
        v6 = v6 + 8;
        v7 = v10;
    } while (v7 < (int32_t)a2->f0x78_32);
    return 1;
}

/* class_141f21eb0::class_141f21eb0 (2) @ 0x14108eb10
 * name: class_141f21eb0::class_141f21eb0 (2) (vtable); C name class_141f21eb0__ctor_2
 * 182 bytes, 16 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108eb27 sub_141090450
 *   0x14108eb36 sub_140fa7090
 *   0x14108eb7a sub_14100bb40
 *   0x14108eb8d (indirect)
 *   0x14108eb97 void AK::MemoryMgr::Free(int, void*)
 *   0x14108eba8 class_142070658::class_142070658 (2)
 *   0x14108ebb6 sub_140f9a400
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21eb0 g_141f21eb0 stored
 *   0x142517c38 g_142517c38 read 8
 * constructor candidate of class_141f21eb0 [likely: installs]
 * interface:
 *   signature: void class_141f21eb0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21eb0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x30_64, f0x48_64 */

struct s_140fa7090_0; /* likely: accessed elsewhere (types.h) */

struct s_14108eb10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108eb10_32) == 101, "");

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

// 0x14108eb10 class_141f21eb0__ctor_2 (182 bytes)
// likely: that there is no result (heuristic)
void class_141f21eb0__ctor_2(struct class_141f21eb0 *this)
{
    struct s_14108eb10_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;
    struct s_140f9a400_0 *v5;

    this->vt = (void *)&g_141f21eb0;
    sub_141090450(this) /* likely */;
    sub_140fa7090(*(uint64_u *)&g_142517c38, this);
    v1 = (struct s_14108eb10_32 *)this->f0x30_64;
    this->f0x48_64 = 0;
    if (v1 != NULL) {
        v2 = v1->f0x60_32;
        if (v2 > 1) {
            v3 = 1;
        } else if (v1->f0x64_8 == 0) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        v4 = v2 - 1;
        v1->f0x60_32 = v4;
        if (v2 == 1) {
            sub_14100bb40(v1);
        } else if (v3 != 0 && v4 <= 1 && v1->f0x64_8 != 0) {
            sub_14100bb40(v1);
        }
        if (v1->f0x60_32 == 0) {
            VCALL(v1, 0)(v1, 0) /* likely */;
            AK__MemoryMgr__Free(4) /* likely */;
        }
        this->f0x30_64 = 0;
    }
    class_142070658__ctor_2((struct class_142070658 *)((uint64_t)this + 96));
    v5 = (struct s_140f9a400_0 *)this->f0x18_64;
    if (v5 != NULL) {
        sub_140f9a400(v5);
    }
    return;
}

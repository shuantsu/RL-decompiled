/* class_141f23f78::vf4 @ 0x1410aa130
 * name: class_141f23f78::vf4 (vtable); C name class_141f23f78__vf4
 * 217 bytes, 13 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410aa15b class_141f23bc0::vf4
 *   0x1410aa177 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23f78 (slot 4, overrides class_141f23bc0::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x141f23f78 vtable_141f23f78 [code]
 * interface:
 *   signature: i32@rax class_141f23f78__vf4(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): enum AKRESULT AK::StreamMgr::CreateDevice(struct AkDeviceSettings const&, class AK::StreamMgr::IAkLowLevelIOHook*, unsigned int&) at 0x1410a4164, through class_141f23f78::vf4
 */
struct s_1410aa130_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aa130_1) == 44, "");

struct class_141f23f78; /* likely: a class, its layout is in types.h; fields used here: f0x448_32, f0x450_64, f0x458_64, f0x460_64 */

// 0x1410aa130 class_141f23f78__vf4 (217 bytes)
// likely: the result (heuristic)
int32_t class_141f23f78__vf4(struct class_141f23f78 *this, struct s_1410aa130_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v4;
    void *v5;

    if (a2->f0x28_32 == 0) {
        return 31;
    }
    v1 = class_141f23bc0__vf4((struct class_141f23bc0 *)this, a2, a3, a4);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = AK__MemoryMgr__Malloc(7, (uint64_t)a2->f0x28_32 * 88) /* likely */;
    this->f0x460_64 = v2;
    if (v2 == 0) {
        return 2;
    }
    v3 = (uint64_t)a2->f0x28_32 * 88 + v2;
    do {
        if (v2 != 0) {
            *(uint64_u *)v2 = 0;
            *(uint64_u *)(v2 + 64) = 0;
        }
        v4 = this->f0x458_64;
        v5 = (void *)(v2 + 88);
        if (v4 != 0) {
            *(uint64_u *)v2 = v4;
            this->f0x458_64 = v2;
        } else {
            this->f0x458_64 = v2;
            this->f0x450_64 = v2;
            *(uint64_u *)v2 = 0;
        }
        this->f0x448_32 = this->f0x448_32 + 1;
        v2 = (uint64_t)v5;
    } while (v2 < v3);
    return v1;
}

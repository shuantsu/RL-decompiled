/* class_14207d4d0::vf46 @ 0x1417ddcf0
 * name: class_14207d4d0::vf46 (vtable); C name class_14207d4d0__vf46
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\Scene.cpp
 * 160 bytes, 4 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ddd0c sub_14187ec70
 *   0x1417ddd1e sub_14185f5a0
 *   0x1417ddd27 sub_141859160
 *   0x1417ddd57 sub_141748260
 *   0x1417ddd6d sub_141859250
 * tail calls:
 *   sub_14187eeb0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207fea8 "..\\..\\Core\\Common\\src\\Scene.cpp"
 *   0x14207ff30 "BroadPhase update task did not succeed. Error code: %i."
 * class: class_14207d4d0 (slot 46, introduced)
 * vtable slots:
 *   slot 46 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf46(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14207d4d0::vf47 at 0x1417de20a, through class_14207d4d0::vf46
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x258_64, f0x5d0_64, f0x68c_32 */

struct s_14187ec70_0; /* likely: accessed elsewhere (types.h) */

struct s_1417ddcf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ddcf0_32) == 344, "");

// 0x1417ddcf0 class_14207d4d0__vf46 (160 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf46(struct class_14207d4d0 *this)
{
    uint64_t v1;
    uint32_t v2;

    sub_14187ec70(this->f0x258_64, this);
    v1 = sub_14185f5a0(*(uint32_u *)(this->f0x5d0_64 + 340));
    v2 = (uint32_t)sub_141859160((uint32_t)v1);
    if (v2 != 2) {
        sub_141748260(4, "..\\..\\Core\\Common\\src\\Scene.cpp", 1729, 0, "BroadPhase update task did not succeed. Error code: %i.", v2) /* likely */;
        if (this->f0x68c_32 == 0) {
            this->f0x68c_32 = v2;
        }
    }
    sub_141859250((uint32_t)v1);
    sub_14187eeb0(this->f0x258_64, this, __noarg, __noarg) /* likely */; return;
}

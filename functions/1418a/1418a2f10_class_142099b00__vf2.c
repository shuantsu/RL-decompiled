/* class_142099b00::vf2 @ 0x1418a2f10
 * name: class_142099b00::vf2 (vtable); C name class_142099b00__vf2
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\SceneQuery.cpp
 * 265 bytes, 13 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffeb8
 * calls:
 *   0x1418a2f44 (indirect)
 *   0x1418a2f9f sub_141748260
 *   0x1418a2fa7 sub_1418a3ca0
 *   0x1418a2fc1 (indirect)
 *   0x1418a2fe2 class_142099af0::class_142099af0
 *   0x1418a3006 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142099bc0 "No background thread available. NX_SQE_ASYNCHRONOUS mode is ..."
 *   0x142099c88 "..\\..\\Core\\Common\\src\\SceneQuery.cpp"
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab80 g_14255ab80 read 8
 * class: class_142099b00 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142099b00 vtable_142099b00 [code]
 * interface:
 *   signature: void class_142099b00__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142099b00; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_32 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct s_1418a2f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1976];
    uint64_t f0x7b8_64;
    uint64_t f0x7c0_64;
    uint8_t _pad_0x7c8[208];
    uint64_t f0x898_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a2f10_32) == 2208, "");

struct class_142099af0; /* likely: a class, its layout is in types.h */

// 0x1418a2f10 class_142099b00__vf2 (265 bytes)
// likely: that there is no result (heuristic)
void class_142099b00__vf2(struct class_142099b00 *this)
{
    struct class_14207d4d0 *v1;
    struct s_1418a2f10_32 *v2;
    void *v3, *v4, *v5, *v9;
    struct class_142099af0 *v6;
    struct class_142099af0 *v7;
    uint64_t v8;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (this->f0x8_64 != 0) {
        return;
    }
    if (this->f0x20_32 == 0) {
        sub_1418a3ca0(this);
        return;
    }
    v1 = (struct class_14207d4d0 *)this->f0x10_64;
    v2 = (struct s_1418a2f10_32 *)v1->vt->vf1(v1) /* likely */;
    v3 = (void *)v2->f0x898_64;
    if (v3 == NULL) {
        v3 = (void *)v2 + 1640;
    }
    v4 = (void *)v2 + 1640;
    if (v4 != v3 || (uint32_t)((v2->f0x7c0_64 - v2->f0x7b8_64) >> 3) != 0) {
        v5 = *(ptr_u *)&g_1425578d0;
        v6 = (struct class_142099af0 *)VCALL(v5, 2)(v5, 32, 1) /* likely */;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct class_142099af0 *)class_142099af0__ctor(v6, *(uint64_u *)&g_14255ab80 + 296, this);
        }
        this->f0x8_64 = (uint64_t)v7;
        v8 = v2->f0x898_64;
        v9 = (void *)(v8 != 0 ? v8 : (uint64_t)v4);
        VCALL(v9, 1)(v9, v7) /* likely */;
        return;
    }
    sub_141748260(206, "..\\..\\Core\\Common\\src\\SceneQuery.cpp", 218, 0, "No background thread available. NX_SQE_ASYNCHRONOUS mode is only possible when at least one background thread has been created. The queries will be processed in NX_SQE_SYNCHRONOUS mode instead.");
    sub_1418a3ca0(this);
    return;
}

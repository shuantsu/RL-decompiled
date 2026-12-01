/* class_14207a490::vf146 @ 0x1417cacc0
 * name: class_14207a490::vf146 (vtable); C name class_14207a490__vf146
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 232 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417cacee (indirect)
 *   0x1417cad16 (indirect)
 *   0x1417cad24 (indirect)
 *   0x1417cad55 sub_14180c490
 *   0x1417cad7c sub_141748260
 *   0x1417cad8e __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207c4f8 "pollForWork() called with an invalid wait type"
 *   0x14207c528 "pollForWork() called with a custom scheduler set"
 * class: class_14207a490 (slot 146, introduced)
 * vtable slots:
 *   slot 146 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf146(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x898_64 */

// 0x1417cacc0 class_14207a490__vf146 (232 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf146(struct class_14207a490 *this, uint32_t a2)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4, v5, v6;
    uint32_t local_68;

    if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
        v1 = 0;
        for (;;) {
            v2 = (void *)(uint64_t)this->vt;
            local_68 = 55;
            ((struct class_14207a490_vtbl *)v2)->vf172(this, &local_68, v1) /* likely */;
            v3 = v1 + 1;
            if (v3 != (uint32_t)this->vt->vf171(this) /* likely */) {
                v1 = v3;
            } else {
                break;
            }
        }
    }
    if (a2 < 2) {
        if (this->f0x898_64 == 0) {
            v4 = sub_14180c490((void *)this + 1640, a2);
            return v4;
        }
        v5 = (uint64_t)"pollForWork() called with a custom scheduler set";
        v6 = 4885;
    } else {
        v5 = (uint64_t)"pollForWork() called with an invalid wait type";
        v6 = 4874;
    }
    sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", v6, 0, v5);
    return 0;
}

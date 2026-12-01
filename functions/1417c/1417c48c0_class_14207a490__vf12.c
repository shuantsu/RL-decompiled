/* class_14207a490::vf12 @ 0x1417c48c0
 * name: class_14207a490::vf12 (vtable); C name class_14207a490__vf12
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 267 bytes, 9 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c48f9 (indirect)
 *   0x1417c4907 (indirect)
 *   0x1417c492e (indirect)
 *   0x1417c4944 class_141cfa1e0::class_141cfa1e0
 *   0x1417c495c (indirect)
 *   0x1417c496a (indirect)
 *   0x1417c49aa sub_141748260
 *   0x1417c49bc __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207af70 "NxScene::createEffector: invalid effector type!"
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a490 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf12(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c48c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c48c0_1) == 12, "");

struct class_14207a490; /* likely: a class, its layout is in types.h */

struct class_141cfa1e0; /* likely: a class, its layout is in types.h */

// 0x1417c48c0 class_14207a490__vf12 (267 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf12(struct class_14207a490 *this, struct s_1417c48c0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4;
    void *v5;
    struct class_141cfa1e0 *v6;
    uint64_t local_88;
    uint32_t local_78;
    uint64_t local_68;

    if (a2->f0x8_32 != 0) {
        sub_141748260(206, "..\\..\\Physics\\src\\NpScene.cpp", 1436, 0, "NxScene::createEffector: invalid effector type!");
        v1 = 0;
    } else {
        v1 = this->vt->vf11(this, a2) /* likely */;
        v2 = (uint32_t)this->vt->vf171(this) /* likely */;
        v3 = 0;
        v4 = 0;
        while (v2 != v3) {
            v5 = *(ptr_u *)&g_1425578d0;
            local_78 = 6;
            v6 = (struct class_141cfa1e0 *)VCALL(v5, 2)(v5, 120, 473) /* likely */;
            local_88 = (uint64_t)v6;
            if (v6 != NULL) {
                v6 = (struct class_141cfa1e0 *)class_141cfa1e0__ctor(v6, a2, v1);
            }
            local_68 = (uint64_t)v6;
            this->vt->vf172(this, &local_78, v4) /* likely */;
            v2 = v4 + 1;
            v3 = (uint32_t)this->vt->vf171(this) /* likely */;
            v4 = v2;
        }
    }
    return v1;
}

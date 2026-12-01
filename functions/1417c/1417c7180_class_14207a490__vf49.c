/* class_14207a490::vf49 @ 0x1417c7180
 * name: class_14207a490::vf49 (vtable); C name class_14207a490__vf49
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpScene.cpp
 * 530 bytes, 28 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcdbe
 * calls:
 *   0x1417c71c6 sub_141773460
 *   0x1417c7260 (indirect)
 *   0x1417c7278 sub_1418157a0
 *   0x1417c7283 (indirect)
 *   0x1417c72be (indirect)
 *   0x1417c72cc (indirect)
 *   0x1417c7320 sub_141748260
 *   0x1417c735e sub_141748260
 *   0x1417c736c sub_1417734d0
 *   0x1417c737d __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207bf78 "NpScene::setDominanceGroupPair"
 *   0x14207bfa0 "Scene::setDominanceGroupPair: invalid params! Groups must be..."
 *   0x14207bff0 "Scene::setDominanceGroupPair: invalid params! Groups must be..."
 *   0x14207c060 "Scene::setDominanceGroupPair: invalid params! dominance must..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 49, introduced)
 * vtable slots:
 *   slot 49 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf49(i64 a0@rcx, i16 a1@rdx, i16 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c7180_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c7180_3) == 8, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x628_64 */

// 0x1417c7180 class_14207a490__vf49 (530 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf49(struct class_14207a490 *this, uint16_t a2, uint16_t a3, struct s_1417c7180_3 *a4)
{
    void *v1, *v6;
    uint64_t v2, v3;
    float v4, v5;
    uint32_t v7, v8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint16_t local_88;
    uint16_t local_86;
    uint64_t local_84;

    local_a0 = 0xfffffffffffffffe;
    local_a8 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 4270, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::setDominanceGroupPair") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        local_a8 = (uint64_t)v1;
        if (a2 <= 31) {
            if (a3 <= 31) {
                if (a2 == a3) {
                    if (*(uint64_u *)&g_1425578c8 != 0) {
                        v2 = (uint64_t)"Scene::setDominanceGroupPair: invalid params! Groups must be unequal! Can't change matrix diagonal!";
                        v3 = 4273;
                        goto L_b21;
                    }
                    __trap("bp");
                }
                v4 = a4->f0x0_f32;
                if (!f32_lessgreater(v4, 1.0f)) {
                    v5 = a4->f0x4_f32;
                    if (!f32_lessgreater(v5, 1.0f) || !f32_lessgreater(v5, 0.0f)) goto L_b12;
                }
                if (f32_lessgreater(v4, 0.0f) || f32_lessgreater(1.0f, a4->f0x4_f32)) {
                    if (*(uint64_u *)&g_1425578c8 != 0) {
                        v2 = (uint64_t)"Scene::setDominanceGroupPair: invalid params! dominance must be one of (1,1), (1,0), or (0,1)!";
                        v3 = 4278;
                        goto L_b21;
                    }
                    __trap("bp");
                }
            L_b12:
                v6 = (void *)this->f0x628_64;
                VCALL(v6, 90)(v6, a2, a3, a4) /* likely */;
                sub_1418157a0((void *)this + 168, a2, a3, a4) /* likely */;
                if ((uint32_t)this->vt->vf171(this) /* likely */ == 0) goto L_b25;
                v7 = 0;
                for (;;) {
                    local_98 = 25;
                    local_88 = a2;
                    local_86 = a3;
                    local_84 = a4->f0x0_64;
                    this->vt->vf172(this, &local_98, v7) /* likely */;
                    v8 = v7 + 1;
                    if (v8 != (uint32_t)this->vt->vf171(this) /* likely */) {
                        v7 = v8;
                    } else {
                        break;
                    }
                }
                goto L_b25;
            }
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        v2 = (uint64_t)"Scene::setDominanceGroupPair: invalid params! Groups must be <= 31!";
        v3 = 4271;
    L_b21:
        sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", v3, 0, v2);
    }
L_b25:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}

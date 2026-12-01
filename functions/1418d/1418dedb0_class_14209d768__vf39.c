/* class_14209d768::vf39 @ 0x1418dedb0
 * name: class_14209d768::vf39 (vtable); C name class_14209d768__vf39
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpSphereShape.cpp
 * 276 bytes, 10 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a009c4
 * calls:
 *   0x1418deddc sub_141773460
 *   0x1418dedff (indirect)
 *   0x1418dee19 (indirect)
 *   0x1418dee42 (indirect)
 *   0x1418dee50 (indirect)
 *   0x1418dee64 sub_1418154a0
 *   0x1418deea0 sub_141748260
 *   0x1418deeae sub_1417734d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14209d018 "Radius"
 *   0x14209d900 "..\\..\\Physics\\src\\NpSphereShape.cpp"
 *   0x14209dae8 "NpSphereShape::setRadius"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14209d768 (slot 39, overrides _purecall) [likely]
 * vtable slots:
 *   slot 39 of 0x14209d768 vtable_14209d768 [code]
 * interface:
 *   signature: void class_14209d768__vf39(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209d768; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64, f0x38_64 */

struct s_1418dedb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dedb0_32) == 40, "");

struct s_1418dedb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dedb0_33) == 8, "");

// 0x1418dedb0 class_14209d768__vf39 (276 bytes)
// likely: that there is no result (heuristic)
void class_14209d768__vf39(struct class_14209d768 *this, float a2)
{
    void *v1, *v2, *v4;
    struct s_1418dedb0_32 *v3;
    struct s_1418dedb0_33 *v5;
    uint64_t v6;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = as_u32(a2);
    local_18 = 0xfffffffffffffffe;
    shadow_0 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpSphereShape.cpp", 49, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpSphereShape::setRadius") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        shadow_0 = (uint64_t)v1;
        v2 = (void *)this->f0x30_64;
        VCALL(v2, 46)(v2, shadow_1) /* likely */;
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 18)(v4, &shadow_1, (void *)this + 24, 0, "Radius", 1) /* likely */;
        v5 = (struct s_1418dedb0_33 *)this->f0x38_64;
        VCALL(v5, 1)(v5, /*out rax*/ &v6) /* likely */;
        sub_1418154a0(v6 + 168, this->f0x38_64, 0x8000);
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}

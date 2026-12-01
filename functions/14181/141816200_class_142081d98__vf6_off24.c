/* class_142081d98::vf6_off24 @ 0x141816200
 * name: class_142081d98::vf6_off24 (vtable); C name class_142081d98__vf6_off24
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpSpringAndDamperEffector.cpp
 * 238 bytes, 13 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe3a0
 * calls:
 *   0x14181623b sub_141773460
 *   0x14181627e (indirect)
 *   0x1418162c1 sub_141748260
 *   0x1418162cf sub_1417734d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142081e38 "..\\..\\Physics\\src\\NpSpringAndDamperEffector.cpp"
 *   0x142081e68 "NpSpringAndDamperEffector::setBodies"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142081d98 (slot 6 of its table at +0x18, overrides a base's slot)
 * vtable slots:
 *   slot 6 of 0x142081db8 vtable_142081db8 [code]
 * interface:
 *   signature: void class_142081d98__vf6_off24(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141816200_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141816200_3) == 72, "");

struct s_141816200_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141816200_1) == 72, "");

struct class_142081d68; /* likely: a class, its layout is in types.h */

// 0x141816200 class_142081d98__vf6_off24 (238 bytes)
// likely: that there is no result (heuristic)
void class_142081d98__vf6_off24(struct class_142081d68 *this, struct s_141816200_1 *a2, uint64_t a3, struct s_141816200_3 *a4, uint64_t a5)
{
    uint64_t v1, v4, v5;
    void *v2, *v3, *v6;
    uint64_t local_28;

    v1 = a5;
    local_28 = 0xfffffffffffffffe;
    v2 = (void *)this - 16;
    if ((uint8_t)sub_141773460(*(uint64_u *)v2) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpSpringAndDamperEffector.cpp", 60, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpSpringAndDamperEffector::setBodies") /* likely */;
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)v2;
        if (a2 == NULL) {
            v4 = 0;
        } else {
            v4 = a2->f0x40_64;
        }
        if (a4 == NULL) {
            v5 = 0;
        } else {
            v5 = a4->f0x40_64;
        }
        v6 = *(ptr_u *)((void *)this + 24);
        VCALL(v6, 6)(v6, v4, a3, v5, v1) /* likely */;
        *(ptr_u *)((void *)this + 32) = a2;
        *(ptr_u *)((void *)this + 40) = a4;
    }
    if (v3 != NULL) {
        sub_1417734d0(v3);
    }
    return;
}

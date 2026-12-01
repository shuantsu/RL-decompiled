/* class_14208ac80::vf81 @ 0x14183ee00
 * name: class_14208ac80::vf81 (vtable); C name class_14208ac80__vf81
 * source (likely, from 1 reporter call): ..\..\Physics\src\softbody\NpSoftBody.cpp
 * 227 bytes, 10 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff240
 * calls:
 *   0x14183ee2a sub_141773460
 *   0x14183ee43 sub_1417a77e0
 *   0x14183ee5c (indirect)
 *   0x14183ee82 (indirect)
 *   0x14183eebf sub_141748260
 *   0x14183eecd sub_1417734d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142082410 "Name"
 *   0x14208af80 "..\\..\\Physics\\src\\softbody\\NpSoftBody.cpp"
 *   0x14208b908 "NpSoftBody::setName"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14208ac80 (slot 81, introduced)
 * vtable slots:
 *   slot 81 of 0x14208ac80 vtable_14208ac80 [code]
 * interface:
 *   signature: void class_14208ac80__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208ac80; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

struct s_14183ee00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ee00_32) == 40, "");

// 0x14183ee00 class_14208ac80__vf81 (227 bytes)
// likely: that there is no result (heuristic)
void class_14208ac80__vf81(struct class_14208ac80 *this, uint64_t a2)
{
    void *v1, *v3;
    struct s_14183ee00_32 *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\softbody\\NpSoftBody.cpp", 628, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpSoftBody::setName") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        sub_1417a77e0(this->f0x28_64, a2, __noarg, __noarg) /* likely */;
        v2 = *(ptr_u *)&g_1425578c8;
        if (v2 == NULL) {
            __trap("bp");
        }
        v3 = (void *)VCALL(&v2->f0x20_64, 6)((void *)v2 + 32) /* likely */;
        VCALL(v3, 11)(v3, a2, this, 0, "Name", 0x4000) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}

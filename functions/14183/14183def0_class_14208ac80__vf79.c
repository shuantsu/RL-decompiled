/* class_14208ac80::vf79 @ 0x14183def0
 * name: class_14208ac80::vf79 (vtable); C name class_14208ac80__vf79
 * source (likely, from 2 reporter calls): ..\..\Physics\src\softbody\NpSoftBody.cpp
 * 384 bytes, 14 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff180
 * calls:
 *   0x14183df12 sub_141773460
 *   0x14183df2c sub_1417d7f40
 *   0x14183df3a (indirect)
 *   0x14183df72 sub_141748260
 *   0x14183df84 (indirect)
 *   0x14183df9e (indirect)
 *   0x14183dfc6 (indirect)
 *   0x14183dfee (indirect)
 *   0x14183e017 (indirect)
 *   0x14183e054 sub_141748260
 *   0x14183e062 sub_1417734d0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207bd5c "Flags"
 *   0x142089ad8 "Bounds active"
 *   0x14208af80 "..\\..\\Physics\\src\\softbody\\NpSoftBody.cpp"
 *   0x14208b8b0 "NpSoftBody::setFlags"
 *   0x14208b8c8 "setFlags: illegal attempt to change NX_SBF_HARDWARE flag"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14208ac80 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x14208ac80 vtable_14208ac80 [code]
 * interface:
 *   signature: void class_14208ac80__vf79(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208ac80; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

struct s_14183def0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183def0_32) == 40, "");

struct s_14183def0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183def0_33) == 40, "");

// 0x14183def0 class_14208ac80__vf79 (384 bytes)
// likely: that there is no result (heuristic)
void class_14208ac80__vf79(struct class_14208ac80 *this, uint32_t a2)
{
    void *v1, *v3, *v5, *v7, *v9;
    uint64_t v2;
    uint32_t v4;
    struct s_14183def0_32 *v6;
    struct s_14183def0_33 *v8;
    uint64_t local_28;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = a2;
    local_28 = 0xfffffffffffffffe;
    shadow_2 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\softbody\\NpSoftBody.cpp", 587, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpSoftBody::setFlags") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        shadow_2 = (uint64_t)v1;
        v2 = sub_1417d7f40(shadow_1);
        v3 = (void *)this->f0x28_64;
        if (((uint8_t)(VCALL(v3, 99)(v3) /* likely */ >> 13) & 1) == ((uint8_t)(v2 >> 13) & 1)) {
            v4 = v2;
        } else {
            sub_141748260(206, "..\\..\\Physics\\src\\softbody\\NpSoftBody.cpp", 594, 0, "setFlags: illegal attempt to change NX_SBF_HARDWARE flag");
            v4 = (uint32_t)v2 ^ 0x2000;
        }
        v5 = (void *)this->f0x28_64;
        VCALL(v5, 98)(v5, v4) /* likely */;
        v6 = *(ptr_u *)&g_1425578c8;
        if (v6 == NULL) {
            __trap("bp");
        }
        v7 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
        VCALL(v7, 17)(v7, &shadow_1, this, 0, "Flags", 0x4000) /* likely */;
        shadow_0 = (uint8_t)(shadow_1 >> 12) & 1;
        v8 = *(ptr_u *)&g_1425578c8;
        if (v8 == NULL) {
            __trap("bp");
        }
        v9 = (void *)VCALL(&v8->f0x20_64, 6)((void *)v8 + 32) /* likely */;
        VCALL(v9, 10)(v9, &shadow_0, (void *)this + 1, 0, "Bounds active", 0x4000) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}

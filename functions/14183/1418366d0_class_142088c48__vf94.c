/* class_142088c48::vf94 @ 0x1418366d0
 * name: class_142088c48::vf94 (vtable); C name class_142088c48__vf94
 * source (likely, from 3 reporter calls): ..\..\Physics\src\cloth\NpCloth.cpp
 * 435 bytes, 16 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419feef4
 * calls:
 *   0x1418366f2 sub_141773460
 *   0x14183670f (indirect)
 *   0x141836746 sub_141748260
 *   0x14183677f sub_141748260
 *   0x141836797 (indirect)
 *   0x1418367b1 (indirect)
 *   0x1418367d9 (indirect)
 *   0x141836801 (indirect)
 *   0x14183682a (indirect)
 *   0x141836867 sub_141748260
 *   0x141836875 sub_1417734d0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207bd5c "Flags"
 *   0x142088fc8 "..\\..\\Physics\\src\\cloth\\NpCloth.cpp"
 *   0x142089a40 "NpCloth::setFlags"
 *   0x142089a58 "setFlags: illegal attempt to change NX_CLF_HARDWARE flag"
 *   0x142089a98 "setFlags: illegal attempt to change NX_CLF_BENDING_ORTHO fla..."
 *   0x142089ad8 "Bounds active"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142088c48 (slot 94, introduced)
 * vtable slots:
 *   slot 94 of 0x142088c48 vtable_142088c48 [code]
 * interface:
 *   signature: void class_142088c48__vf94(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142088c48; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

struct s_1418366d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418366d0_32) == 40, "");

struct s_1418366d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418366d0_33) == 40, "");

// 0x1418366d0 class_142088c48__vf94 (435 bytes)
// likely: that there is no result (heuristic)
void class_142088c48__vf94(struct class_142088c48 *this, uint32_t a2)
{
    void *v1, *v2, *v8, *v10, *v12;
    uint32_t v3, v4, v5, v7;
    uint64_t v6;
    struct s_1418366d0_32 *v9;
    struct s_1418366d0_33 *v11;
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
        sub_141748260(2, "..\\..\\Physics\\src\\cloth\\NpCloth.cpp", 635, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpCloth::setFlags") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        shadow_2 = (uint64_t)v1;
        v2 = (void *)this->f0x28_64;
        v3 = (uint32_t)VCALL(v2, 99)(v2) /* likely */;
        v4 = shadow_1;
        if (((v3 ^ v4) >> 13) & 1) {
            sub_141748260(206, "..\\..\\Physics\\src\\cloth\\NpCloth.cpp", 639, 0, "setFlags: illegal attempt to change NX_CLF_HARDWARE flag");
            v5 = shadow_1 ^ 0x2000;
            shadow_1 = v5;
            v6 = v5;
        } else {
            v6 = v4;
        }
        if ((int8_t)(v3 ^ (uint32_t)v6) <= -1) {
            sub_141748260(206, "..\\..\\Physics\\src\\cloth\\NpCloth.cpp", 644, 0, "setFlags: illegal attempt to change NX_CLF_BENDING_ORTHO flag");
            v7 = shadow_1 ^ 0x80;
            shadow_1 = v7;
            v6 = v7;
        }
        v8 = (void *)this->f0x28_64;
        VCALL(v8, 98)(v8, v6) /* likely */;
        v9 = *(ptr_u *)&g_1425578c8;
        if (v9 == NULL) {
            __trap("bp");
        }
        v10 = (void *)VCALL(&v9->f0x20_64, 6)((void *)v9 + 32) /* likely */;
        VCALL(v10, 17)(v10, &shadow_1, this, 0, "Flags", 2048) /* likely */;
        shadow_0 = (uint8_t)(shadow_1 >> 15) & 1;
        v11 = *(ptr_u *)&g_1425578c8;
        if (v11 == NULL) {
            __trap("bp");
        }
        v12 = (void *)VCALL(&v11->f0x20_64, 6)((void *)v11 + 32) /* likely */;
        VCALL(v12, 10)(v12, &shadow_0, (void *)this + 1, 0, "Bounds active", 2048) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}

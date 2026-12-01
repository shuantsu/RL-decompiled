/* class_142078720::vf9 @ 0x1417c0e60
 * name: class_142078720::vf9 (vtable); C name class_142078720__vf9
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpConvexMesh.cpp
 * 267 bytes, 12 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fca08
 * calls:
 *   0x1417c0ebd sub_141773460
 *   0x1417c0f1f sub_141748260
 *   0x1417c0f44 sub_1417734d0
 * structure: 6 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420787f0 "..\\..\\Physics\\src\\NpConvexMesh.cpp"
 *   0x142078940 "NpConvexMesh::getInternal"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x14255ab80 g_14255ab80 read 8
 * class: class_142078720 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x142078720 vtable_142078720 [code]
 * interface:
 *   signature: i64@rax class_142078720__vf9(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142078720; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1417c0e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c0e60_32) == 32, "");

struct s_1417c0e60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c0e60_33) == 40, "");

struct s_1417c0e60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c0e60_34) == 32, "");

struct s_1417c0e60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c0e60_35) == 24, "");

struct s_1417c0e60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c0e60_36) == 40, "");

// 0x1417c0e60 class_142078720__vf9 (267 bytes)
// likely: the result (heuristic)
uint64_t class_142078720__vf9(struct class_142078720 *this)
{
    struct s_1417c0e60_32 *v1;
    uint64_t v2, v3, v8;
    uint32_t v4, v6;
    void *v5;
    struct s_1417c0e60_34 *v7;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)&g_14255ab80;
    if ((uint32_t)((v1->f0x18_64 - v1->f0x10_64) >> 3) == 0) {
        v2 = 0;
        v3 = this->f0x10_64;
    } else {
        v4 = 0;
        v5 = (void *)v1 + 16;
        v2 = 0;
        for (;;) {
            if ((uint8_t)sub_141773460(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v5 + ((uint64_t)v4 << 3)) + 32)) == 0) break;
            v2 = (uint32_t)v2 + 1;
            v6 = v4 + 1;
            v7 = *(ptr_u *)&g_14255ab80;
            if (v6 >= (uint32_t)((v7->f0x18_64 - v7->f0x10_64) >> 3)) {
                v3 = this->f0x10_64;
                goto L_b9;
            }
            v4 = v6;
            v5 = (void *)v7 + 16;
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpConvexMesh.cpp", 99, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpConvexMesh::getInternal") /* likely */;
        v3 = 0;
    }
L_b9:
    if ((uint32_t)v2 != 0) {
        v8 = 0;
        do {
            sub_1417734d0(*(uint64_u *)(*(uint64_u *)(v8 + *(uint64_u *)(*(uint64_u *)&g_14255ab80 + 16)) + 32));
            v8 = v8 + 8;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return v3;
}

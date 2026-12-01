/* class_142078b30::vf15 @ 0x1417c19a0
 * name: class_142078b30::vf15 (vtable); C name class_142078b30__vf15
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpTriangleMesh.cpp
 * 288 bytes, 11 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fca38
 * calls:
 *   0x1417c19fd sub_141773460
 *   0x1417c1a5f sub_141748260
 *   0x1417c1a77 (indirect)
 *   0x1417c1a94 sub_1417734d0
 * structure: 6 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142078bf0 "..\\..\\Physics\\src\\NpTriangleMesh.cpp"
 *   0x142078c18 "NpTriangleMesh::setTriangleMaterial"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x14255ab80 g_14255ab80 read 8
 * class: class_142078b30 (slot 15, introduced)
 * vtable slots:
 *   slot 15 of 0x142078b30 vtable_142078b30 [code]
 * interface:
 *   signature: i8@rax class_142078b30__vf15(i64 a0@rcx, i32 a1@rdx (likely), i16 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142078b30; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1417c19a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c19a0_32) == 32, "");

struct s_1417c19a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c19a0_33) == 40, "");

struct s_1417c19a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c19a0_34) == 32, "");

struct s_1417c19a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c19a0_35) == 24, "");

struct s_1417c19a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c19a0_36) == 40, "");

// 0x1417c19a0 class_142078b30__vf15 (288 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int8_t class_142078b30__vf15(struct class_142078b30 *this, uint32_t a2, uint16_t a3)
{
    struct s_1417c19a0_32 *v1;
    void *v2, *v4, *v7, *v10, *v11;
    uint64_t v3, v12;
    uint8_t v5;
    uint32_t v6, v8;
    struct s_1417c19a0_34 *v9;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)&g_14255ab80;
    if ((uint32_t)((v1->f0x18_64 - v1->f0x10_64) >> 3) == 0) {
        v2 = (void *)v1 + 16;
        v3 = 0;
        v4 = (void *)this->f0x10_64;
        v5 = (uint8_t)VCALL(v4, 10)(v4, a2, a3, v2) /* likely */;
    } else {
        v6 = 0;
        v7 = (void *)v1 + 16;
        v3 = 0;
        for (;;) {
            if ((uint8_t)sub_141773460(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v7 + ((uint64_t)v6 << 3)) + 32)) == 0) break;
            v3 = (uint32_t)v3 + 1;
            v8 = v6 + 1;
            v9 = *(ptr_u *)&g_14255ab80;
            if (v8 >= (uint32_t)((v9->f0x18_64 - v9->f0x10_64) >> 3)) {
                v10 = (void *)v9 + 16;
                v11 = (void *)this->f0x10_64;
                v5 = (uint8_t)VCALL(v11, 10)(v11, a2, a3, v10) /* likely */;
                goto L_b8;
            }
            v6 = v8;
            v7 = (void *)v9 + 16;
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpTriangleMesh.cpp", 100, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpTriangleMesh::setTriangleMaterial") /* likely */;
        v5 = 0;
    }
L_b8:
    if ((uint32_t)v3 != 0) {
        v12 = 0;
        do {
            sub_1417734d0(*(uint64_u *)(*(uint64_u *)(v12 + *(uint64_u *)(*(uint64_u *)&g_14255ab80 + 16)) + 32));
            v12 = v12 + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return v5;
}

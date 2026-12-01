/* class_142078b30::vf13 @ 0x1417c1cb0
 * name: class_142078b30::vf13 (vtable); C name class_142078b30__vf13
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpTriangleMesh.cpp
 * 345 bytes, 17 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fca44
 * calls:
 *   0x1417c1d0d sub_141773460
 *   0x1417c1d71 sub_141748260
 *   0x1417c1d85 (indirect)
 *   0x1417c1da3 (indirect)
 *   0x1417c1dac (indirect)
 *   0x1417c1dbb sub_1417c1f60
 *   0x1417c1de3 sub_1417734d0
 * structure: 9 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142078bf0 "..\\..\\Physics\\src\\NpTriangleMesh.cpp"
 *   0x142078db8 "NpTriangleMesh::load"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x14255ab80 g_14255ab80 read 8
 * class: class_142078b30 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x142078b30 vtable_142078b30 [code]
 * interface:
 *   signature: i8@rax class_142078b30__vf13(i64 a0@rcx)  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142078b30; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1417c1cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c1cb0_32) == 32, "");

struct s_1417c1cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c1cb0_33) == 40, "");

struct s_1417c1cb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c1cb0_34) == 32, "");

struct s_1417c1cb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c1cb0_35) == 40, "");

struct s_1417c1cb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c1cb0_36) == 24, "");

struct s_1417c1cb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c1cb0_37) == 40, "");

// 0x1417c1cb0 class_142078b30__vf13 (345 bytes)
// likely: the result (heuristic)
int8_t class_142078b30__vf13(struct class_142078b30 *this)
{
    uint64_t rdx; // = rdx at entry
    struct s_1417c1cb0_32 *v1;
    uint32_t v2, v5;
    void *v3, *v7, *v9, *v12;
    uint64_t v4, v13;
    struct s_1417c1cb0_34 *v6;
    uint8_t v8, v10;
    struct s_1417c1cb0_35 *v11;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)&g_14255ab80;
    if ((uint32_t)((v1->f0x18_64 - v1->f0x10_64) >> 3) != 0) {
        v2 = 0;
        v3 = (void *)v1 + 16;
        v4 = 0;
        for (;;) {
            if ((uint8_t)sub_141773460(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v3 + ((uint64_t)v2 << 3)) + 32)) == 0) break;
            v4 = (uint32_t)v4 + 1;
            v5 = v2 + 1;
            v6 = *(ptr_u *)&g_14255ab80;
            if (v5 >= (uint32_t)((v6->f0x18_64 - v6->f0x10_64) >> 3)) {
                v7 = (void *)v6 + 16;
                goto L_b8;
            }
            v2 = v5;
            v3 = (void *)v6 + 16;
        }
        if (*(uint64_u *)&g_1425578c8 != 0) {
            sub_141748260(2, "..\\..\\Physics\\src\\NpTriangleMesh.cpp", 165, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpTriangleMesh::load") /* likely */;
            v8 = 0;
            goto L_b13;
        }
        __trap("bp");
    }
    v7 = (void *)v1 + 16;
    v4 = 0;
L_b8:
    v9 = (void *)this->f0x10_64;
    v10 = (uint8_t)VCALL(v9, 2)(v9, rdx, v7) /* likely */;
    if (v10 == 0) {
        v8 = v10;
    } else {
        v11 = *(ptr_u *)&g_1425578c8;
        if (v11 == NULL) {
            __trap("bp");
        }
        v12 = (void *)VCALL(&v11->f0x20_64, 6)((void *)v11 + 32) /* likely */;
        if ((uint8_t)VCALL(v12, 3)(v12) /* likely */ == 0) {
            v8 = v10;
        } else {
            sub_1417c1f60(this, 0, 0);
            v8 = v10;
        }
    }
L_b13:
    if ((uint32_t)v4 != 0) {
        v13 = 0;
        do {
            sub_1417734d0(*(uint64_u *)(*(uint64_u *)(v13 + *(uint64_u *)(*(uint64_u *)&g_14255ab80 + 16)) + 32));
            v13 = v13 + 8;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return v8;
}

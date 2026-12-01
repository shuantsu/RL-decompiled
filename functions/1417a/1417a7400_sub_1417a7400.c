/* sub_1417a7400 @ 0x1417a7400
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpPhysicsSDK.cpp
 * 593 bytes, 27 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a7493 sub_141748260
 *   0x1417a74a0 sub_1417d0390
 *   0x1417a74ed sub_1417dc480
 *   0x1417a752f sub_1417c13b0
 *   0x1417a757b sub_1417c22a0
 *   0x1417a75b2 (indirect)
 *   0x1417a75c5 (indirect)
 *   0x1417a75de (indirect)
 *   0x1417a75f1 (indirect)
 *   0x1417a760a (indirect)
 *   0x1417a761d (indirect)
 *   0x1417a7636 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075de8 "..\\..\\Physics\\src\\NpPhysicsSDK.cpp"
 *   0x1420765c0 "PhysicsSDK: %s: can not connect to the Visual Remote Debugge..."
 *   0x142076640 "NpPhysicsSDK::removeFromVRD"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_1417a7400(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a7400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[128];
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[8];
    uint64_t f0xb8_64; /* pointer */
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64; /* pointer */
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a7400_0) == 224, "");

struct s_1417a7400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2000];
    uint8_t f0x7d0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a7400_32) == 2001, "");

struct s_1417d0390_0; /* likely: accessed elsewhere (types.h) */

struct s_1417a7400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a7400_33) == 40, "");

struct s_1417a7400_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a7400_34) == 40, "");

struct s_1417a7400_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a7400_35) == 40, "");

struct s_1417a7400_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a7400_36) == 40, "");

// 0x1417a7400 sub_1417a7400 (593 bytes)
// likely: that there is no result (heuristic)
void sub_1417a7400(struct s_1417a7400_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9;
    uint64_t v2, v8;
    struct s_1417a7400_33 *v10;
    void *v11, *v13, *v15, *v17;
    struct s_1417a7400_34 *v12;
    struct s_1417a7400_35 *v14;
    struct s_1417a7400_36 *v16;

    if ((uint32_t)((a1->f0x18_64 - a1->f0x10_64) >> 3) != 0) {
        v1 = 0;
        do {
            v2 = (uint64_t)v1 << 3;
            if (*(uint8_t *)(*(uint64_u *)(v2 + a1->f0x10_64) + 2000) == 0) goto continue_b6;
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            sub_141748260(2, "..\\..\\Physics\\src\\NpPhysicsSDK.cpp", 1247, 0, "PhysicsSDK: %s: can not connect to the Visual Remote Debugger while scene is simulating. May cause a corrupt debugger stream!", "NpPhysicsSDK::removeFromVRD") /* likely */;
        continue_b6:
            sub_1417d0390(*(uint64_u *)(v2 + a1->f0x10_64));
            v3 = v1 + 1;
            v1 = v3;
        } while (v1 < (uint32_t)((a1->f0x18_64 - a1->f0x10_64) >> 3));
    }
    if ((uint32_t)((a1->f0xd8_64 - a1->f0xd0_64) >> 3) != 0) {
        v4 = 0;
        do {
            sub_1417dc480(*(uint64_u *)(a1->f0xd0_64 + ((uint64_t)v4 << 3))) /* likely */;
            v5 = v4 + 1;
            v4 = v5;
        } while (v4 < (uint32_t)((a1->f0xd8_64 - a1->f0xd0_64) >> 3));
    }
    if ((uint32_t)((a1->f0xc0_64 - a1->f0xb8_64) >> 3) != 0) {
        v6 = 0;
        do {
            sub_1417c13b0(*(uint64_u *)(a1->f0xb8_64 + ((uint64_t)v6 << 3))) /* likely */;
            v7 = v6 + 1;
            v6 = v7;
        } while (v6 < (uint32_t)((a1->f0xc0_64 - a1->f0xb8_64) >> 3));
    }
    if ((uint32_t)((a1->f0xa8_64 - a1->f0xa0_64) >> 3) != 0) {
        v8 = 0;
        do {
            sub_1417c22a0(*(uint64_u *)(a1->f0xa0_64 + (v8 << 3))) /* likely */;
            v9 = (uint32_t)v8 + 1;
            v8 = v9;
        } while (v9 < (uint32_t)((a1->f0xa8_64 - a1->f0xa0_64) >> 3));
    }
    v10 = *(ptr_u *)&g_1425578c8;
    if (v10 == NULL) {
        __trap("bp");
    }
    v11 = (void *)VCALL(&v10->f0x20_64, 6)((void *)v10 + 32) /* likely */;
    VCALL(v11, 6)(v11, (void *)a1 + 1, 1) /* likely */;
    v12 = *(ptr_u *)&g_1425578c8;
    if (v12 == NULL) {
        __trap("bp");
    }
    v13 = (void *)VCALL(&v12->f0x20_64, 6)((void *)v12 + 32) /* likely */;
    VCALL(v13, 6)(v13, (void *)a1 + 2, 1) /* likely */;
    v14 = *(ptr_u *)&g_1425578c8;
    if (v14 == NULL) {
        __trap("bp");
    }
    v15 = (void *)VCALL(&v14->f0x20_64, 6)((void *)v14 + 32) /* likely */;
    VCALL(v15, 6)(v15, (void *)a1 + 3, 1) /* likely */;
    v16 = *(ptr_u *)&g_1425578c8;
    if (v16 != NULL) {
        v17 = (void *)VCALL(&v16->f0x20_64, 6)((void *)v16 + 32) /* likely */;
        VCALL(v17, 6)(v17, a1, 1) /* likely */; return;
    }
    __trap("bp");
}

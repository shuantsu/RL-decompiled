/* class_142075960::vf2 @ 0x1417a4840
 * name: class_142075960::vf2 (vtable); C name class_142075960__vf2
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpPhysicsSDK.cpp
 * 409 bytes, 21 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc380
 * calls:
 *   0x1417a489d sub_141773460
 *   0x1417a4901 sub_141748260
 *   0x1417a4922 (indirect)
 *   0x1417a492b (indirect)
 *   0x1417a4934 sub_1417a8180
 *   0x1417a495a (indirect)
 *   0x1417a497b (indirect)
 *   0x1417a4994 (indirect)
 *   0x1417a49b3 sub_1417734d0
 * structure: 10 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075de8 "..\\..\\Physics\\src\\NpPhysicsSDK.cpp"
 *   0x142075e40 "NpPhysicsSDK::setParameter"
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x14255ab80 g_14255ab80 read 8
 * class: class_142075960 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142075960 vtable_142075960 [code]
 * interface:
 *   signature: i8@rax class_142075960__vf2(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142075960; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64 */

struct s_1417a4840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4840_32) == 32, "");

struct s_1417a4840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4840_33) == 40, "");

struct s_1417a4840_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4840_34) == 32, "");

struct s_1417a4840_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4840_35) == 40, "");

struct s_1417a4840_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4840_36) == 40, "");

struct s_1417a4840_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4840_37) == 24, "");

struct s_1417a4840_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4840_38) == 40, "");

// 0x1417a4840 class_142075960__vf2 (409 bytes)
// likely: the result (heuristic)
int8_t class_142075960__vf2(struct class_142075960 *this, uint64_t a2, float a3)
{
    struct s_1417a4840_32 *v1;
    uint32_t v2, v5, v6;
    void *v3, *v9, *v12, *v13, *v15, *v16;
    uint64_t v4, v8, v17;
    struct s_1417a4840_34 *v7;
    uint8_t v10;
    struct s_1417a4840_35 *v11;
    struct s_1417a4840_36 *v14;
    uint64_t local_28;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = as_u32(a3);
    local_28 = 0xfffffffffffffffe;
    shadow_3 = 0;
    v1 = *(ptr_u *)&g_14255ab80;
    if ((uint32_t)((v1->f0x18_64 - v1->f0x10_64) >> 3) != 0) {
        v2 = 0;
        v3 = (void *)v1 + 16;
        v4 = 0;
        for (;;) {
            if ((uint8_t)sub_141773460(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v3 + ((uint64_t)v2 << 3)) + 32)) == 0) break;
            v5 = (uint32_t)v4 + 1;
            shadow_3 = v5;
            v6 = v2 + 1;
            v7 = *(ptr_u *)&g_14255ab80;
            if (v6 >= (uint32_t)((v7->f0x18_64 - v7->f0x10_64) >> 3)) {
                v8 = __clobbered_rdx;
                v9 = (void *)v7 + 16;
                v4 = v5;
                goto L_b8;
            }
            v2 = v6;
            v3 = (void *)v7 + 16;
            v4 = v5;
        }
        if (*(uint64_u *)&g_1425578c8 != 0) {
            sub_141748260(2, "..\\..\\Physics\\src\\NpPhysicsSDK.cpp", 424, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpPhysicsSDK::setParameter") /* likely */;
            v10 = 0;
            goto L_b17;
        }
        __trap("bp");
    }
    v8 = a2;
    v9 = (void *)v1 + 16;
    v4 = 0;
L_b8:
    v11 = *(ptr_u *)&g_1425578c8;
    if (v11 == NULL) {
        __trap("bp");
    }
    v12 = (void *)VCALL(&v11->f0x20_64, 6)((void *)v11 + 32, v8, v9) /* likely */;
    if ((uint8_t)VCALL(v12, 3)(v12) /* likely */ != 0) {
        v13 = (void *)sub_1417a8180((uint32_t)a2);
        if (v13 != NULL && *(uint8_t *)v13 != 0) {
            v14 = *(ptr_u *)&g_1425578c8;
            if (v14 == NULL) {
                __trap("bp");
            }
            v15 = (void *)VCALL(&v14->f0x20_64, 6)((void *)v14 + 32) /* likely */;
            VCALL(v15, 18)(v15, &shadow_2, this, 0, v13, 4) /* likely */;
        }
    }
    v16 = (void *)this->f0xf8_64;
    v10 = (uint8_t)VCALL(v16, 2)(v16, (uint32_t)a2, shadow_2) /* likely */;
L_b17:
    if ((uint32_t)v4 != 0) {
        v17 = 0;
        do {
            sub_1417734d0(*(uint64_u *)(*(uint64_u *)(v17 + *(uint64_u *)(*(uint64_u *)&g_14255ab80 + 16)) + 32));
            v17 = v17 + 8;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return v10;
}

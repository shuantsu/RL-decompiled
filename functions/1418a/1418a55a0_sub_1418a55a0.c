/* sub_1418a55a0 @ 0x1418a55a0
 * 292 bytes, 16 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00059, unwind sub_141a00076
 * calls:
 *   0x1418a55e6 (indirect)
 *   0x1418a55fd class_1420a2008::class_1420a2008
 *   0x1418a5627 (indirect)
 *   0x1418a563e class_1420a1e28::class_1420a1e28
 *   0x1418a56a0 sub_141753c30
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1418a55a0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a55a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a55a0_1) == 60, "");

struct s_1418a55a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a55a0_0) == 40, "");

struct class_1420a2008; /* likely: a class, its layout is in types.h */

struct class_1420a1e28; /* likely: a class, its layout is in types.h */

struct s_1418a55a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_1418a55a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a55a0_32) == 1224, "");

struct s_1418a55a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6264];
    uint32_t f0x1878_32;
    uint32_t f0x187c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a55a0_33) == 6272, "");

// 0x1418a55a0 sub_1418a55a0 (292 bytes)
// likely: the result (heuristic)
struct class_1420a1e28 *sub_1418a55a0(struct s_1418a55a0_0 *a1, struct s_1418a55a0_1 *a2, uint8_t a3)
{
    struct class_1420a1e28 *v1;
    uint32_t v2;
    uint64_t v3, v8, v9, v11, v13;
    void *v4, *v6;
    struct class_1420a1e28 *v5;
    struct class_1420a2008 *v7;
    int32_t v10, v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct class_1420a1e28 *)shadow_0;
    v2 = a2->f0x38_32;
    v3 = v2 - 1;
    if (v2 == 1) {
        v4 = *(ptr_u *)&g_1425578d0;
        v5 = (struct class_1420a1e28 *)VCALL(v4, 2)(v4, 392, 20, v3, 0xfffffffffffffffe) /* likely */;
        if (v5 == NULL) {
            v1 = NULL;
        } else {
            v1 = (struct class_1420a1e28 *)class_1420a1e28__ctor(v5, a2, (void *)a1 - 128);
        }
    } else if (v2 == 2) {
        v6 = *(ptr_u *)&g_1425578d0;
        v7 = (struct class_1420a2008 *)VCALL(v6, 2)(v6, 400, v2 + 19, v3, 0xfffffffffffffffe) /* likely */;
        if (v7 == NULL) {
            v1 = NULL;
        } else {
            v1 = (struct class_1420a1e28 *)class_1420a2008__ctor(v7, a2, (void *)a1 - 128);
        }
    }
    v8 = *(uint64_u *)((void *)a1 - 8) + 1216;
    v9 = *(uint64_u *)v8 + 6264;
    *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
    v10 = *(uint32_u *)v9;
    v11 = *(uint64_u *)v8 + 6268;
    v12 = *(uint32_u *)v11;
    *(uint32_u *)v11 = v10 < v12 ? v12 : v10;
    if (v1 != NULL && a3 == 0) {
        v13 = a1->f0x18_64;
        if (a1->f0x20_64 <= v13) {
            sub_141753c30((void *)a1 + 16, (uint32_t)(((int64_t)(v13 - a1->f0x10_64) >> 3 << 1) + 2));
        }
        *(ptr_u *)a1->f0x18_64 = v1;
        a1->f0x18_64 = a1->f0x18_64 + 8;
    }
    return v1;
}

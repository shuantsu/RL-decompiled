/* sub_140d3bf60 @ 0x140d3bf60
 * 451 bytes, 20 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3bfa4 (indirect)
 *   0x140d3c003 _wcstoui64 (import)
 *   0x140d3c020 sub_140d2ca30
 *   0x140d3c049 (indirect)
 *   0x140d3c053 sub_14038f5c0
 *   0x140d3c06b class_141e194c0::class_141e194c0
 *   0x140d3c0b5 sub_140c0bf80
 *   0x140d3c0e7 sub_140396550
 *   0x140d3c103 sub_140396550
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0b628 u"Unable to parse Steam handle."
 *   0x141e0b668 u"Steam user not logged in."
 *   0x141e0b6a0 u"Steam remote storage API disabled."
 * globals:
 *   0x141a682be g_141a682be addr
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e1c400 g_141e1c400 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd08 g_14250dd08 read 8
 *   0x14250dd30 g_14250dd30 read 8
 *   0x14250dd40 g_14250dd40 read 8
 * interface:
 *   signature: i32@rax sub_140d3bf60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2ca30_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140d3bf60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3bf60_1) == 12, "");

struct s_140d2ca30_0; /* likely: accessed elsewhere (types.h) */

struct s_140d3bf60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3bf60_32) == 17, "");

struct class_141e1c400; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32, f0x38_32, f0x40_64, f0x48_32, f0x4c_32, f0x50_64, f0x58_64, f0x60_64 */

struct s_140c0bf80_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d3bf60 sub_140d3bf60 (451 bytes)
// likely: the result (heuristic)
int32_t sub_140d3bf60(struct s_140d2ca30_0 *a1, struct s_140d3bf60_1 *a2)
{
    uint64_t v1, v8, v9, v10, v13;
    uint32_t v2, v5;
    int32_t v3, v7;
    void *v4, *v12;
    bool v6;
    struct s_140d3bf60_32 *v11;
    struct class_141e1c400 *v14;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint64_u *)&g_14250dd40 == 0) {
        v1 = (uint64_t)u"Steam remote storage API disabled.";
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v1) /* likely */;
        return 0;
    }
    v2 = a2->f0x8_32;
    v3 = v2 == 0 ? 0 : v2 - 1;
    if (v3 < 1) {
        v1 = (uint64_t)u"Steam remote storage API disabled.";
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v1) /* likely */;
        return 0;
    }
    v4 = *(ptr_u *)&g_14250dd30;
    if ((uint8_t)VCALL(v4, 1)(v4, a2, (uint32_t)v3) /* likely */ == 0) {
        v1 = (uint64_t)u"Steam user not logged in.";
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v1) /* likely */;
        return 0;
    }
    v5 = a2->f0x8_32;
    v6 = v5 == 0;
    v7 = v6 ? 0 : v5 - 1;
    if (v7 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Unable to parse Steam handle.") /* likely */;
        return 0;
    }
    v8 = (int64_t)v7 << 1;
    if (v6) {
        shadow_2 = v8 + (uint64_t)&g_141a682be;
        v9 = (uint64_t)&g_141a682c0;
    } else {
        v9 = a2->f0x0_64;
        shadow_2 = v8 - 2 + a2->f0x0_64;
    }
    v10 = _wcstoui64(v9, &shadow_2, 10) /* likely */;
    if (v10 - 1 > 0xfffffffffffffffd) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Unable to parse Steam handle.") /* likely */;
        return 0;
    }
    v11 = (struct s_140d3bf60_32 *)sub_140d2ca30(a1, a2);
    if (v11 == NULL) {
        return 0;
    }
    v11->f0x10_8 = 1;
    v12 = *(ptr_u *)&g_14250dd40;
    v13 = VCALL(v12, 24)(v12, v10, 0) /* likely */;
    v14 = (struct class_141e1c400 *)sub_14038f5c0(104) /* likely */;
    shadow_2 = (uint64_t)v14;
    if (v14 != NULL) {
        class_141e194c0__ctor((struct class_141e194c0 *)v14, a1);
        v14->f0x28_64 = v13;
        v14->vt = (void *)&g_141e1c400;
        v14->f0x30_32 = 0;
        v14->f0x38_32 = 1;
        v14->f0x40_64 = 0;
        v14->f0x48_32 = 0x252950;
        v14->f0x4c_32 = 0xffffffff;
        v14->f0x50_64 = 0;
        v14->f0x58_64 = 0;
        v14->f0x60_64 = 0;
    }
    sub_140c0bf80(*(uint64_u *)&g_14250dd08, v14);
    return 1;
}

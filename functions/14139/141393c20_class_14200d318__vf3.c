/* class_14200d318::vf3 @ 0x141393c20
 * name: class_14200d318::vf3 (vtable); C name class_14200d318__vf3
 * 372 bytes, 17 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141393c37 (indirect)
 *   0x141393c51 sub_1413f69a0
 *   0x141393c75 sub_1413f6910
 *   0x141393c82 sub_141376010
 *   0x141393ce1 (indirect)
 *   0x141393d03 (indirect)
 *   0x141393d18 sub_141373e20
 *   0x141393d22 sub_1413f6a20
 *   0x141393d32 sub_141374c20
 *   0x141393d45 (indirect)
 *   0x141393d6a (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200d348 ".dds"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200d318 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x14200d318 vtable_14200d318 [code]
 * interface:
 *   signature: i64@rax class_14200d318__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d318; /* likely: a class, its layout is in types.h */

struct s_141393c20_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141393c20_2) == 8, "");

struct s_141393c20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141393c20_32) == 8, "");

// 0x141393c20 class_14200d318__vf3 (372 bytes)
// likely: the result (heuristic)
uint64_t class_14200d318__vf3(struct class_14200d318 *this, uint64_t a2, struct s_141393c20_2 *a3)
{
    uint64_t v1, v2, v3, v5;
    uint8_t v4, v6;
    bool v7;
    void *v8, *v9, *v11, *v12, *v13, *v15, *v16, *v17, *v19;
    uint32_t v10, v14, v18;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = this->vt->vf2(this, a2, a3) /* likely */;
    if (v1 != 0) {
        return v1;
    }
    if ((uint8_t)sub_1413f69a0((a3->f0x0_64 & 0xfffffffffffffffc) + 12) == 0) {
        return v1;
    }
    v2 = *(uint64_u *)sub_141376010(sub_1413f6910(a3, &local_38), &shadow_3) & 0xfffffffffffffffc;
    v3 = 0;
    for (;;) {
        v4 = *(uint8_t *)(v2 + v3 + 12);
        v5 = v3 + (uint64_t)".dds";
        v6 = *(uint8_t *)v5;
        if (v4 != v6) {
            v7 = v4 == v6;
            break;
        }
        if (v3 == 4) {
            v7 = v4 == *(uint8_t *)v5;
            break;
        }
        v3 = v3 + 1;
    }
    v8 = (void *)(shadow_3 & 0xfffffffffffffffc);
    v9 = v8 + 8;
    v10 = *(uint32_u *)v9;
    *(uint32_u *)v9 = v10 - 1;
    if (v10 == 1) {
        v11 = *(ptr_u *)&g_14251f348;
        VCALL(v11, 12)(v11, v8) /* likely */;
    }
    v12 = (void *)(local_38 & 0xfffffffffffffffc);
    v13 = v12 + 8;
    v14 = *(uint32_u *)v13;
    *(uint32_u *)v13 = v14 - 1;
    if (v14 == 1) {
        v15 = *(ptr_u *)&g_14251f348;
        VCALL(v15, 12)(v15, v12) /* likely */;
    }
    if (!v7) {
        sub_141373e20(&shadow_0, a3);
        sub_1413f6a20(&shadow_0);
        sub_141374c20(&shadow_0, ".dds", 0xffffffffffffffff);
        v1 = this->vt->vf2(this, a2, &shadow_0) /* likely */;
        v16 = (void *)(shadow_0 & 0xfffffffffffffffc);
        v17 = v16 + 8;
        v18 = *(uint32_u *)v17;
        *(uint32_u *)v17 = v18 - 1;
        if (v18 != 1) {
            return v1;
        }
        v19 = *(ptr_u *)&g_14251f348;
        VCALL(v19, 12)(v19, v16) /* likely */;
    }
    return v1;
}

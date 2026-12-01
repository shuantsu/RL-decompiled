/* sub_1403f62b0 @ 0x1403f62b0
 * 523 bytes, 20 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f62d2 GetOutermost
 *   0x1403f62fc sub_140324c10
 *   0x1403f634c sub_1403a6150
 *   0x1403f6369 sub_1403c4d50
 *   0x1403f6391 sub_1402d7bd0
 *   0x1403f63af sub_140324c10
 *   0x1403f63ca memcpy (import)
 *   0x1403f63df sub_140324820
 *   0x1403f63f5 sub_14040c370
 *   0x1403f6409 sub_1403bd850
 *   0x1403f6437 sub_1403a6150
 *   0x1403f643f sub_14040c370
 *   0x1403f646b sub_1403b9410
 *   0x1403f6484 sub_140408bf0
 *   0x1403f649d sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_1403f62b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b809e8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_1403f62b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f62b0_32) == 60, "");

struct s_1403f62b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f62b0_33) == 36, "");

struct s_1403f62b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f62b0_34) == 8, "");

struct s_1403f62b0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f62b0_35) == 12, "");

struct s_1403f62b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f62b0_36) == 24, "");

struct s_1403f62b0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f62b0_37) == 8, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

// 0x1403f62b0 sub_1403f62b0 (523 bytes)
// likely: that there is no result (heuristic)
void sub_1403f62b0(struct class_141b809e8 *a1)
{
    struct s_1403f62b0_32 *v1;
    struct s_1403f62b0_33 *v2, *v10;
    struct s_1403f62b0_34 *v3;
    struct s_1403f62b0_35 *v4;
    uint32_t v5, v6;
    int32_t v7;
    uint64_t v8, v9, v12, v13;
    struct s_1403f62b0_36 *v11;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a1->f0x60_64 != 0) {
        return;
    }
    v1 = (struct s_1403f62b0_32 *)GetOutermost(a1);
    local_58 = 0;
    local_50 = 18;
    local_4c = 18;
    v2 = (struct s_1403f62b0_33 *)sub_140324c10(0, 36, 8) /* likely */;
    local_58 = (uint64_t)v2;
    *(uint64_u *)v2 = 0x73006900770057;
    *(uint64_u *)((void *)v2 + 8) = 0x66006500440065;
    *(uint64_u *)((void *)v2 + 16) = 0x74006c00750061;
    *(uint64_u *)((void *)v2 + 24) = 0x6b006e00610042;
    v2->f0x20_32 = 95;
    if (v1->f0x38_32 == -1) {
        v3 = (struct s_1403f62b0_34 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v3 = (void *)v1 + 72;
    }
    shadow_0 = v3->f0x0_64;
    v4 = (struct s_1403f62b0_35 *)sub_1403c4d50(&shadow_0, &local_48);
    v5 = v4->f0x8_32;
    if (v5 == 0) {
        v6 = 18;
    } else {
        v7 = v5 + 17;
        local_50 = v7;
        if (v7 >= 19) {
            v8 = sub_1402d7bd0((uint32_t)v7, 18, 2);
            local_4c = v8;
            if (v2 != NULL || (int32_t)v8 >= 1) {
                v2 = (struct s_1403f62b0_33 *)sub_140324c10(v2, (uint32_t)(v8 << 1), 8) /* likely */;
                local_58 = (uint64_t)v2;
            }
        }
        memcpy((void *)v2 + 34, v4->f0x0_64, (int64_t)(int32_t)v4->f0x8_32 << 1) /* likely */;
        v6 = v7;
    }
    local_40 = 0;
    v9 = local_48;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    v10 = v6 != 0 ? v2 : (struct s_1403f62b0_33 *)&g_141a682c0;
    v11 = (struct s_1403f62b0_36 *)sub_1403bd850(sub_14040c370(), v1, v10, 1);
    if (v11 == NULL) {
        v12 = *(uint64_u *)&g_1423b8e68;
        v13 = *(uint64_u *)sub_1403a6150(&shadow_0, v10, 1);
        v11 = (struct s_1403f62b0_36 *)sub_1403b9410(sub_14040c370(), v1, v13, 0x400000000, 0, v12, 0, 0);
        if (v11 == NULL) goto L_b17;
        if (*(uint32_u *)&g_1423b8e04 == 0) {
            sub_140408bf0(v11);
        }
    }
    v11->f0x10_64 = v11->f0x10_64 | 0x800;
    a1->f0x60_64 = (uint64_t)v11;
L_b17:
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}

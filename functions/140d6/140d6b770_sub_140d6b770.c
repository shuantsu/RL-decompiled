/* sub_140d6b770 @ 0x140d6b770
 * 510 bytes, 20 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6b7ad sub_140d6f780
 *   0x140d6b7bb sub_14038f5c0
 *   0x140d6b825 sub_140324c10
 *   0x140d6b841 memcpy (import)
 *   0x140d6b850 sub_14038f5c0
 *   0x140d6b89e sub_140324c10
 *   0x140d6b8bb memcpy (import)
 *   0x140d6b8cd sub_140d87340
 *   0x140d6b8e8 (indirect)
 *   0x140d6b8fd sub_140324820
 *   0x140d6b915 EOS_PlayerDataStorage_QueryFileList (import)
 *   0x140d6b941 sub_140396550
 *   0x140d6b94d __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e220b0 u"PlayerDataStorage_QueryFileList: Beginning to query files. U..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2dd48 g_141e2dd48 stored
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140d6b770(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d6b770_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d6b770_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6b770_1) == 12, "");

struct s_140d6b770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6b770_0) == 120, "");

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct class_141e2dd48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d6b770 sub_140d6b770 (510 bytes)
// likely: that there is no result (heuristic)
void sub_140d6b770(struct s_140d6b770_0 *a1, struct s_140d6b770_1 *a2)
{
    struct class_141e2a168 *v1;
    int32_t v2, v3, v6, v9;
    uint64_t v4, v7, v8, v11, v12;
    struct class_141e2dd48 *v5;
    void *v10;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_78[56];
    uint64_t local_40;

    local_98 = 2;
    local_90 = sub_140d6f780(a1->f0x70_64, a2);
    v1 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_64 = 0;
        v1->vt = (void *)&g_141e2a168;
        v1->f0x40_64 = 0;
    }
    local_b8 = (uint64_t)a1;
    local_a0 = (uint64_t)&local_b0;
    v2 = a2->f0x8_32;
    local_b0 = 0;
    *(uint32_u *)local_a8 = v2;
    *(uint32_u *)&local_a8[4] = v2;
    if (v2 < 1) {
        v3 = v2;
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_b0 = v4;
        v3 = *(uint32_u *)local_a8;
    }
    if (v3 != 0) {
        memcpy(v4, a2->f0x0_64, (int64_t)v3 << 1) /* likely */;
    }
    local_40 = 0;
    v5 = (struct class_141e2dd48 *)sub_14038f5c0(32) /* likely */;
    local_a0 = (uint64_t)v5;
    v5->vt = (void *)&g_141e2dd48;
    v5->f0x8_64 = local_b8;
    local_88 = (uint64_t)&v5->f0x10_64;
    v6 = *(uint32_u *)local_a8;
    v5->f0x10_64 = 0;
    v5->f0x18_32 = v6;
    v5->f0x1c_32 = v6;
    v7 = v5->f0x10_64;
    if (v7 != 0 || v6 >= 1) {
        v8 = sub_140324c10(v7, (uint32_t)(v6 << 1), 8) /* likely */;
        v5->f0x10_64 = v8;
    } else {
        v8 = 0;
    }
    v9 = v5->f0x18_32;
    if (v9 != 0) {
        memcpy(v8, local_b0, (int64_t)v9 << 1) /* likely */;
    }
    local_40 = (uint64_t)v5;
    sub_140d87340(local_78, (void *)v1 + 8);
    v10 = (void *)local_40;
    if (v10 != NULL) {
        VCALL(v10, 4)(v10, (void *)v10 != local_78) /* likely */;
    }
    *(uint64_u *)local_a8 = 0;
    v11 = local_b0;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    EOS_PlayerDataStorage_QueryFileList(a1->f0x60_64, &local_98, v1, sub_140d68e10) /* likely */;
    if (a2->f0x8_32 == 0) {
        v12 = (uint64_t)&g_141a682c0;
    } else {
        v12 = a2->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"PlayerDataStorage_QueryFileList: Beginning to query files. User=(%s)", v12) /* likely */;
    return;
}

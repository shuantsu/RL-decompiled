/* sub_1403bd480 @ 0x1403bd480
 * 966 bytes, 54 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403bd4b5 (indirect)
 *   0x1403bd4df sub_1403d44e0
 *   0x1403bd5ac (indirect)
 *   0x1403bd5c4 sub_1403ab3f0
 *   0x1403bd5ea sub_1403963c0
 *   0x1403bd5ff sub_140324820
 *   0x1403bd61a sub_140324820
 *   0x1403bd672 sub_1403d44e0
 *   0x1403bd6a9 sub_140324c10
 *   0x1403bd6e0 sub_140324c10
 *   0x1403bd717 sub_140324c10
 *   0x1403bd74e sub_140324c10
 *   0x1403bd785 sub_140324c10
 *   0x1403bd7c8 (indirect)
 *   0x1403bd805 sub_140324c10
 * tail calls:
 *   sub_140396550
 * structure: 31 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141b6ccf0 u"%s failed to route BeginDestroy"
 *   0x141b70ac0 u"Object subsystem successfully closed."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1708 g_1423c1708 write 4
 *   0x1423d20c8 g_1423d20c8 write 8
 *   0x142471e74 g_142471e74 write 4
 *   0x142471e98 g_142471e98 read 4
 *   0x1424f1ea8 g_1424f1ea8 read 8
 *   0x1424f1ef0 g_1424f1ef0 write 4
 *   0x1424f1ef4 g_1424f1ef4 write 4
 *   0x1424f1ef8 g_1424f1ef8 write 4
 *   0x1424f1f40 g_1424f1f40 read|write 8
 *   0x1424f1f48 g_1424f1f48 write 4
 *   (17 more)
 * interface:
 *   signature: void sub_1403bd480()  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403bd480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403bd480_32) == 24, "");

struct s_1403bd480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403bd480_33) == 24, "");

struct s_1403bd480_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[36];
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403bd480_34) == 60, "");

struct s_1403bd480_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403bd480_35) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1403bd480 sub_1403bd480 (966 bytes)
// likely: that there is no result (heuristic)
void sub_1403bd480(void)
{
    void *v1, *v27;
    struct s_1403bd480_32 *v2;
    uint64_t v3, v8, v10, v13, v15, v16, v18, v19, v20, v21, v22, v24, v29;
    uint32_t v4, v9;
    int32_t v5, v7, v11, v17, v23, v25, v26, v28;
    struct s_1403bd480_33 *v6;
    struct s_1403bd480_34 *v12;
    struct s_1403bd480_35 *v14;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    v1 = *(ptr_u *)&g_1423b8df0;
    if (v1 != NULL) {
        VCALL(v1, 9)(v1, 59) /* likely */;
    }
    v2 = *(ptr_u *)&g_1424f1ea8;
    if (v2 != NULL) {
        v2->f0x10_64 = v2->f0x10_64 & 0xffffffffffffbfff;
    }
    if (*(uint32_u *)&g_142471e98 != 0) {
        sub_1403d44e0(0, 0.002f);
    }
    *(uint32_u *)&g_1424f20dc = 0;
    if (*(int32_u *)&g_1424f1f68 >= 1) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + *(uint64_u *)&g_1424f1f60);
            if (v6 != NULL) {
                *(uint32_u *)&g_1424f20dc = v4 + 1;
                v6->f0x10_64 = v6->f0x10_64 | 0x2000000200000000;
                v4 = *(uint32_u *)&g_1424f20dc;
            }
            v7 = v5 + 1;
            v3 = v3 + 8;
            v5 = v7;
        } while (v5 < *(int32_u *)&g_1424f1f68);
    }
    if (*(int32_u *)&g_1424f1f68 >= 1) {
        v8 = 0;
        v9 = 0;
        v10 = *(uint64_u *)shadow_0;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v8 + *(uint64_u *)&g_1424f1f60);
            if (v12 == NULL) goto continue_b26;
            v13 = v12->f0x10_64;
            if (!((v13 >> 33) & 1) || v12->f0x38_32 == -1 || (v13 >> 15) & 1) goto continue_b26;
            v12->f0x10_64 = (v13 & 0xfffffffffffdffff) | 0x8000;
            VCALL(v12, 9)(v12) /* likely */;
            if ((v12->f0x10_32 >> 17) & 1) goto continue_b26;
            v14 = (struct s_1403bd480_35 *)sub_1403ab3f0(v12, &local_38, 0);
            if (v14->f0x8_32 == 0) {
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v15 = v14->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%s failed to route BeginDestroy", v15) /* likely */;
            local_30 = 0;
            v16 = local_38;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                local_38 = 0;
            }
            if (((uint8_t)v9 & 1) == 0) goto continue_b26;
            v9 = v9 & 0xfffffffe;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                v10 = 0;
            }
        continue_b26:
            v17 = v11 + 1;
            v8 = v8 + 8;
            v11 = v17;
        } while (v11 < *(int32_u *)&g_1424f1f68);
    }
    *(uint32_u *)&g_1423c1708 = 1;
    *(uint32_u *)&g_1424f1ef0 = 1;
    *(uint32_u *)&g_1424f1ef8 = 0;
    *(uint32_u *)&g_1424f1ef4 = 0;
    if (*(uint32_u *)&g_1423b8e1c == 0 || *(uint32_u *)&g_1423b8e64 == 0) {
        sub_1403d44e0(0, 0.002f);
    }
    *(uint64_u *)&g_1423d20c8 = 0;
    *(uint32_u *)&g_1424f1f48 = 0;
    if (*(uint32_u *)&g_1424f1f4c != 0) {
        *(uint32_u *)&g_1424f1f4c = 0;
        v18 = *(uint64_u *)&g_1424f1f40;
        if (v18 != 0) {
            *(uint64_u *)&g_1424f1f40 = sub_140324c10(v18, 0, 8) /* likely */;
        }
    }
    *(uint32_u *)&g_1424f1f68 = 0;
    if (*(uint32_u *)&g_1424f1f6c != 0) {
        *(uint32_u *)&g_1424f1f6c = 0;
        v19 = *(uint64_u *)&g_1424f1f60;
        if (v19 != 0) {
            *(uint64_u *)&g_1424f1f60 = sub_140324c10(v19, 0, 8) /* likely */;
        }
    }
    *(uint32_u *)&g_1424f1f78 = 0;
    if (*(uint32_u *)&g_1424f1f7c != 0) {
        *(uint32_u *)&g_1424f1f7c = 0;
        v20 = *(uint64_u *)&g_1424f1f70;
        if (v20 != 0) {
            *(uint64_u *)&g_1424f1f70 = sub_140324c10(v20, 0, 8) /* likely */;
        }
    }
    *(uint32_u *)&g_1424f1f88 = 0;
    if (*(uint32_u *)&g_1424f1f8c != 0) {
        *(uint32_u *)&g_1424f1f8c = 0;
        v21 = *(uint64_u *)&g_1424f1f80;
        if (v21 != 0) {
            *(uint64_u *)&g_1424f1f80 = sub_140324c10(v21, 0, 8) /* likely */;
        }
    }
    *(uint32_u *)&g_1424f1fe8 = 0;
    if (*(uint32_u *)&g_1424f1fec != 0) {
        *(uint32_u *)&g_1424f1fec = 0;
        v22 = *(uint64_u *)&g_1424f1fe0;
        if (v22 != 0) {
            *(uint64_u *)&g_1424f1fe0 = sub_140324c10(v22, 0, 8) /* likely */;
        }
    }
    v23 = *(uint32_u *)&g_1424f1ff8;
    if (v23 >= 1) {
        v24 = 0;
        v25 = 0;
        v26 = v23;
        do {
            v27 = *(ptr_u *)(v24 + *(uint64_u *)&g_1424f1ff0);
            if (v27 != NULL) {
                VCALL(v27, 0)(v27, 1) /* likely */;
                v26 = *(uint32_u *)&g_1424f1ff8;
            }
            v28 = v25 + 1;
            v24 = v24 + 8;
            v25 = v28;
        } while (v25 < v26);
    }
    *(uint32_u *)&g_1424f1ff8 = 0;
    if (*(uint32_u *)&g_1424f1ffc != 0) {
        *(uint32_u *)&g_1424f1ffc = 0;
        v29 = *(uint64_u *)&g_1424f1ff0;
        if (v29 != 0) {
            *(uint64_u *)&g_1424f1ff0 = sub_140324c10(v29, 0, 8) /* likely */;
        }
    }
    *(uint32_u *)&g_142471e74 = 0;
    sub_140396550(*(uint64_u *)&g_1422b1420, 763, u"Object subsystem successfully closed.") /* likely */; return;
}

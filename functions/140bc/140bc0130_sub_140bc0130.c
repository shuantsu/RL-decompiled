/* sub_140bc0130 @ 0x140bc0130
 * 707 bytes, 22 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc013a sub_140bca080
 *   0x140bc0174 sub_140324c10
 *   0x140bc0197 memcpy (import)
 *   0x140bc019c sub_140bca2c0
 *   0x140bc01d6 sub_140324c10
 *   0x140bc01f9 memcpy (import)
 *   0x140bc01fe sub_140bca1b0
 *   0x140bc0238 sub_140324c10
 *   0x140bc025b memcpy (import)
 *   0x140bc0260 sub_140bca3f0
 *   0x140bc029a sub_140324c10
 *   0x140bc02bd memcpy (import)
 *   0x140bc02c2 sub_140bc9e20
 *   0x140bc02fc sub_140324c10
 *   0x140bc031f memcpy (import)
 *   0x140bc0324 sub_140bc9cf0
 *   0x140bc035e sub_140324c10
 *   0x140bc0381 memcpy (import)
 *   0x140bc0386 sub_140bc9f50
 *   0x140bc03c0 sub_140324c10
 *   0x140bc03e3 memcpy (import)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d6f0c0 u"Intrinsic"
 *   0x141d6f0d8 u"Intrinsic"
 *   0x141d6f0f0 u"Intrinsic"
 *   0x141d6f108 u"Intrinsic"
 *   0x141d6f120 u"Intrinsic"
 *   0x141d6f138 u"Intrinsic"
 *   0x141d6f150 u"Intrinsic"
 * interface:
 *   signature: i64@rax sub_140bc0130()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc0130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc0130_32) == 664, "");

struct s_140bc0130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc0130_33) == 664, "");

struct s_140bc0130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc0130_34) == 664, "");

struct s_140bc0130_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc0130_35) == 664, "");

struct s_140bc0130_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc0130_36) == 664, "");

struct s_140bc0130_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc0130_37) == 664, "");

struct s_140bc0130_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc0130_38) == 664, "");

// 0x140bc0130 sub_140bc0130 (707 bytes)
// likely: the result (heuristic)
uint64_t sub_140bc0130(void)
{
    struct s_140bc0130_32 *v1;
    uint64_t v2, v3, v6, v7, v10, v11, v14, v15, v18, v19, v22, v23, v26, v27;
    int32_t v4, v8, v12, v16, v20, v24, v28;
    struct s_140bc0130_33 *v5;
    struct s_140bc0130_34 *v9;
    struct s_140bc0130_35 *v13;
    struct s_140bc0130_36 *v17;
    struct s_140bc0130_37 *v21;
    struct s_140bc0130_38 *v25;

    v1 = (struct s_140bc0130_32 *)sub_140bca080();
    v2 = v1->f0x288_64;
    if (v2 != (uint64_t)u"Intrinsic") {
        v1->f0x294_32 = 10;
        v1->f0x290_32 = 10;
        v3 = sub_140324c10(v2, 20, 8) /* likely */;
        v4 = v1->f0x290_32;
        v1->f0x288_64 = v3;
        if (v4 != 0) {
            memcpy(v3, u"Intrinsic", (int64_t)v4 << 1) /* likely */;
        }
    }
    v5 = (struct s_140bc0130_33 *)sub_140bca2c0();
    v6 = v5->f0x288_64;
    if (v6 != (uint64_t)u"Intrinsic") {
        v5->f0x294_32 = 10;
        v5->f0x290_32 = 10;
        v7 = sub_140324c10(v6, 20, 8) /* likely */;
        v8 = v5->f0x290_32;
        v5->f0x288_64 = v7;
        if (v8 != 0) {
            memcpy(v7, u"Intrinsic", (int64_t)v8 << 1) /* likely */;
        }
    }
    v9 = (struct s_140bc0130_34 *)sub_140bca1b0();
    v10 = v9->f0x288_64;
    if (v10 != (uint64_t)u"Intrinsic") {
        v9->f0x294_32 = 10;
        v9->f0x290_32 = 10;
        v11 = sub_140324c10(v10, 20, 8) /* likely */;
        v12 = v9->f0x290_32;
        v9->f0x288_64 = v11;
        if (v12 != 0) {
            memcpy(v11, u"Intrinsic", (int64_t)v12 << 1) /* likely */;
        }
    }
    v13 = (struct s_140bc0130_35 *)sub_140bca3f0();
    v14 = v13->f0x288_64;
    if (v14 != (uint64_t)u"Intrinsic") {
        v13->f0x294_32 = 10;
        v13->f0x290_32 = 10;
        v15 = sub_140324c10(v14, 20, 8) /* likely */;
        v16 = v13->f0x290_32;
        v13->f0x288_64 = v15;
        if (v16 != 0) {
            memcpy(v15, u"Intrinsic", (int64_t)v16 << 1) /* likely */;
        }
    }
    v17 = (struct s_140bc0130_36 *)sub_140bc9e20();
    v18 = v17->f0x288_64;
    if (v18 != (uint64_t)u"Intrinsic") {
        v17->f0x294_32 = 10;
        v17->f0x290_32 = 10;
        v19 = sub_140324c10(v18, 20, 8) /* likely */;
        v20 = v17->f0x290_32;
        v17->f0x288_64 = v19;
        if (v20 != 0) {
            memcpy(v19, u"Intrinsic", (int64_t)v20 << 1) /* likely */;
        }
    }
    v21 = (struct s_140bc0130_37 *)sub_140bc9cf0();
    v22 = v21->f0x288_64;
    if (v22 != (uint64_t)u"Intrinsic") {
        v21->f0x294_32 = 10;
        v21->f0x290_32 = 10;
        v23 = sub_140324c10(v22, 20, 8) /* likely */;
        v24 = v21->f0x290_32;
        v21->f0x288_64 = v23;
        if (v24 != 0) {
            memcpy(v23, u"Intrinsic", (int64_t)v24 << 1) /* likely */;
        }
    }
    v25 = (struct s_140bc0130_38 *)sub_140bc9f50();
    v26 = v25->f0x288_64;
    if (v26 != (uint64_t)u"Intrinsic") {
        v25->f0x294_32 = 10;
        v25->f0x290_32 = 10;
        v27 = sub_140324c10(v26, 20, 8) /* likely */;
        v28 = v25->f0x290_32;
        v25->f0x288_64 = v27;
        if (v28 == 0) {
            v25 = (struct s_140bc0130_38 *)v27;
        } else {
            v25 = (struct s_140bc0130_38 *)memcpy(v27, u"Intrinsic", (int64_t)v28 << 1) /* likely */;
        }
    }
    return (uint64_t)v25;
}

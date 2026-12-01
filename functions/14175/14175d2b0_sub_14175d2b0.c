/* sub_14175d2b0 @ 0x14175d2b0
 * 615 bytes, 22 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb5bb, unwind sub_1419fb5db, unwind sub_1419fb5fb
 * calls:
 *   0x14175d301 (indirect)
 *   0x14175d321 sub_141760070
 *   0x14175d366 sub_14175cf50
 *   0x14175d383 (indirect)
 *   0x14175d3a3 sub_141760070
 *   0x14175d3e1 sub_14175cf50
 *   0x14175d401 (indirect)
 *   0x14175d41c sub_141760070
 *   0x14175d45b sub_14175cf50
 *   0x14175d486 sub_14175d210
 *   0x14175d4ab sub_14175d210
 *   0x14175d4d0 sub_14175d210
 *   0x14175d4f5 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x1425578e0 g_1425578e0 read 8
 *   0x1425578e8 g_1425578e8 read 4
 * interface:
 *   signature: void sub_14175d2b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14175d2b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175d2b0_0) == 28, "");

struct s_141760070_0; /* likely: accessed elsewhere (types.h) */

struct s_14175d2b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175d2b0_32) == 24, "");

struct s_14175d2b0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175d2b0_33) == 24, "");

struct s_14175d2b0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175d2b0_34) == 24, "");

struct s_14175d2b0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175d2b0_35) == 12, "");

struct s_14175d2b0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175d2b0_36) == 12, "");

struct s_14175d2b0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175d2b0_37) == 12, "");

// 0x14175d2b0 sub_14175d2b0 (615 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_14175d2b0(struct s_14175d2b0_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    uint32_t v1, v2, v5, v7, v8, v11;
    void *v3, *v9, *v13, *v16, *v20;
    struct s_141760070_0 *v4;
    struct s_14175d2b0_32 *v6;
    struct s_141760070_0 *v10;
    struct s_14175d2b0_33 *v12;
    struct s_141760070_0 *v14;
    struct s_14175d2b0_34 *v15;
    struct s_14175d2b0_35 *v17;
    struct s_14175d2b0_36 *v18;
    struct s_14175d2b0_37 *v19;
    uint8_t local_50[8];
    uint8_t local_40[8];

    *(uint64_u *)local_40 = a1->f0x0_64;
    v1 = a1->f0x8_32;
    v2 = *(uint32_u *)&g_1425578e8;
    v3 = *(ptr_u *)&g_1425578d0;
    v4 = (struct s_141760070_0 *)VCALL(v3, 2)(v3, 36, 261, a4, 0xfffffffffffffffe) /* likely */;
    v5 = *(uint32_u *)&local_40[4];
    if (v4 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_14175d2b0_32 *)sub_141760070(v4, a2, v5, v1);
    }
    *(uint32_u *)local_50 = a1->f0xc_32;
    v7 = v2 + 1;
    *(uint32_u *)&local_50[4] = v7;
    v8 = v2 + 2;
    v6->f0xc_64 = *(uint64_u *)local_50;
    v6->f0x14_32 = v8;
    *(uint32_u *)sub_14175cf50(*(uint64_u *)(*(uint64_u *)&g_1425578e0 + ((int64_t)(int32_t)a1->f0xc_32 << 3)), v5, v1) = v2;
    v9 = *(ptr_u *)&g_1425578d0;
    v10 = (struct s_141760070_0 *)VCALL(v9, 2)(v9, 36, 261) /* likely */;
    v11 = *(uint32_u *)local_40;
    if (v10 == NULL) {
        v12 = NULL;
    } else {
        v12 = (struct s_14175d2b0_33 *)sub_141760070(v10, a2, v1, v11);
    }
    *(uint32_u *)local_40 = a1->f0x10_32;
    *(uint32_u *)&local_40[4] = v8;
    v12->f0xc_64 = *(uint64_u *)local_40;
    v12->f0x14_32 = v2;
    *(uint32_u *)sub_14175cf50(*(uint64_u *)(*(uint64_u *)&g_1425578e0 + ((int64_t)(int32_t)a1->f0x10_32 << 3)), v1, v11) = v7;
    v13 = *(ptr_u *)&g_1425578d0;
    v14 = (struct s_141760070_0 *)VCALL(v13, 2)(v13, 36, 261) /* likely */;
    if (v14 == NULL) {
        v15 = NULL;
    } else {
        v15 = (struct s_14175d2b0_34 *)sub_141760070(v14, a2, v11, v5);
    }
    *(uint32_u *)local_40 = a1->f0x14_32;
    *(uint32_u *)&local_40[4] = v2;
    v15->f0xc_64 = *(uint64_u *)local_40;
    v15->f0x14_32 = v7;
    *(uint32_u *)sub_14175cf50(*(uint64_u *)(*(uint64_u *)&g_1425578e0 + ((int64_t)(int32_t)a1->f0x14_32 << 3)), v11, v5) = v8;
    v16 = *(ptr_u *)&g_1425578e0;
    v17 = *(ptr_u *)(v16 + ((int64_t)(int32_t)v6->f0xc_32 << 3));
    if (v17->f0x0_32 == a2 || v17->f0x4_32 == a2 || v17->f0x8_32 == a2) {
        sub_14175d210(v6, v17);
        v16 = *(ptr_u *)&g_1425578e0;
    }
    v18 = *(ptr_u *)(v16 + ((int64_t)(int32_t)v12->f0xc_32 << 3));
    if (v18->f0x0_32 == a2 || v18->f0x4_32 == a2 || v18->f0x8_32 == a2) {
        sub_14175d210(v12, v18);
        v16 = *(ptr_u *)&g_1425578e0;
    }
    v19 = *(ptr_u *)(v16 + ((int64_t)(int32_t)v15->f0xc_32 << 3));
    if (v19->f0x0_32 == a2 || v19->f0x4_32 == a2 || v19->f0x8_32 == a2) {
        sub_14175d210(v15, v19);
        v16 = *(ptr_u *)&g_1425578e0;
    }
    *(uint64_u *)(v16 + ((int64_t)(int32_t)a1->f0x18_32 << 3)) = 0;
    v20 = *(ptr_u *)&g_1425578d0;
    VCALL(v20, 5)(v20, a1) /* likely */;
    return;
}

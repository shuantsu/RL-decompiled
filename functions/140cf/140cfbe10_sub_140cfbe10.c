/* sub_140cfbe10 @ 0x140cfbe10
 * 403 bytes, 15 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfbe53 (indirect)
 *   0x140cfbe88 (indirect)
 *   0x140cfbead sub_1403ada40
 *   0x140cfbedb sub_1403b9410
 *   0x140cfbf17 (indirect)
 *   0x140cfbf2c (indirect)
 *   0x140cfbf8d (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141e02350 g_141e02350 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_140cfbe10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cfbe10_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* pointer */
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfbe10_1) == 48, "");

struct s_140cfbe10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfbe10_2) == 88, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140cfbe10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140cfbe10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfbe10_32) == 48, "");

struct s_140cfbe10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfbe10_33) == 96, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140cfbe10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfbe10_34) == 144, "");

struct class_141e02350; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_8, f0x28_64, f0x30_64 */

// 0x140cfbe10 sub_140cfbe10 (403 bytes)
// likely: the result (heuristic)
uint64_t sub_140cfbe10(struct s_1403b9410_1 *a1, struct s_140cfbe10_1 *a2, struct s_140cfbe10_2 *a3)
{
    uint32_t v1;
    void *v2, *v5, *v9, *v10, *v12;
    struct s_140cfbe10_32 *v3;
    struct s_140cfbe10_33 *v4;
    struct s_1403b9410_0 *v6;
    struct s_1403b9410_1 *v7;
    uint64_t v8;
    struct class_141e02350 *v11;

    v1 = a2->f0x18_32 & 0x8f;
    if (v1 != 8 && v1 - 9 >= 2) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (struct s_140cfbe10_32 *)VCALL(v2, 42)(v2, a2->f0x20_64, v1 == 10) /* likely */;
    if (v3 != NULL) {
        v4 = (struct s_140cfbe10_33 *)v3->f0x28_64;
        if (v4->f0x58_64 == (uint64_t)a3) {
            return (uint64_t)v4;
        }
        v5 = (void *)a2->f0x10_64;
        VCALL(v5, 41)(v5, a2->f0x20_64, 0, (uint8_t)(a2->f0x18_32 & 0x8f) == 10) /* likely */;
    }
    v6 = (struct s_1403b9410_0 *)a3->f0x50_64;
    if ((uint64_t)a1 != 0xffffffffffffffff) {
        v7 = a1;
    } else {
        v7 = (struct s_1403b9410_1 *)sub_1403ada40();
    }
    v4 = (struct s_140cfbe10_33 *)sub_1403b9410(v6, v7, 0, 0, a3, *(uint64_u *)&g_1423b8e68, 0, 0);
    *(uint64_u *)((void *)v4 + 112) = 0;
    *(uint32_u *)((void *)v4 + 120) = a2->f0x18_32;
    v8 = a2->f0x20_64;
    *(uint64_u *)((void *)v4 + 128) = v8;
    *(uint64_u *)((void *)v4 + 136) = a2->f0x28_64;
    if ((a2->f0x18_8 & 0x40) != 0) {
        v9 = (void *)a2->f0x10_64;
        *(ptr_u *)((void *)v4 + 112) = v9;
        VCALL(v9, 1)(v9, (void *)v4 + 96, v8) /* likely */;
    }
    v10 = *(ptr_u *)&g_14251f348;
    v11 = (struct class_141e02350 *)VCALL(v10, 10)(v10, 56, 0) /* likely */;
    if (v11 != NULL) {
        v11->f0x10_64 = 0;
        v11->vt = (void *)&g_141dfa7f0;
        v11->vt = (void *)&g_141e02350;
        v11->f0x8_32 = 1;
        v11->f0x18_64 = 0;
        v11->f0x20_8 = 0;
        v11->f0x28_64 = (uint64_t)v4;
        v11->f0x30_64 = (uint64_t)a1;
    }
    v12 = *(ptr_u *)((void *)v4 + 112);
    VCALL(v12, 41)(v12, *(uint64_u *)((void *)v4 + 128), v11, (uint8_t)(*(uint32_u *)((void *)v4 + 120) & 0x8f) == 10) /* likely */;
    return (uint64_t)v4;
}

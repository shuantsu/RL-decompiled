/* sub_1413c6ff0 @ 0x1413c6ff0
 * 540 bytes, 32 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c705f (indirect)
 *   0x1413c716e (indirect)
 *   0x1413c7198 memcpy (import)
 *   0x1413c71c2 memcpy (import)
 *   0x1413c71e0 (indirect)
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413c6ff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c6ff0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c6ff0_0) == 16, "");

struct s_1413c6ff0_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c6ff0_16) == 40, "");

struct s_1413c6ff0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c6ff0_32) == 16, "");

// 0x1413c6ff0 sub_1413c6ff0 (540 bytes)
// likely: the result (heuristic)
uint64_t sub_1413c6ff0(struct s_1413c6ff0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t rax; // = rax at entry
    uint64_t v1, v4, v5, v7, v9, v12, v15, v19;
    void *v2, *v3, *v6, *v13, *v14, *v16, *v17;
    struct s_1413c6ff0_32 *v8;
    uint32_t v10, v11;
    struct s_1413c6ff0_16 *v18;

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        a1->f0x0_64 = (uint64_t)a3;
        return (rax & 0xffffffffffffff00) | 1;
    }
    if ((a1->f0x0_8 & 1) != 0) {
        v2 = (void *)(v1 & 0xfffffffffffffffe);
        v3 = v2 + 8;
        v4 = *(uint64_u *)v3;
        v5 = v4 + 1;
        if (v5 > a1->f0x8_64) {
            v6 = *(ptr_u *)&g_14251f348;
            v7 = ((v5 + (v4 >> 1)) & 0xfffffffffffffffc) + 2;
            v8 = (struct s_1413c6ff0_32 *)VCALL(v6, 14)(v6, a1, (v7 << 3) + 16, 0) /* likely */;
            if (v8 == NULL) {
                return (uint64_t)v8;
            }
            v8->f0x0_32 = 1;
            v8->f0x8_64 = v5;
            if (a2 != 0) {
                memcpy((void *)v8 + 16, v2 + 16, a2 << 3) /* likely */;
            }
            *(ptr_u *)((void *)v8 + (a2 << 3) + 16) = a3;
            v9 = *(uint64_u *)v3;
            if (a2 < v9) {
                memcpy((void *)v8 + ((a2 + 3) << 3), v2 + ((a2 + 2) << 3), (v9 - a2) << 3) /* likely */;
            }
            v10 = *(uint32_u *)v2;
            v11 = v10 - 1;
            *(uint32_u *)v2 = v11;
            if (v10 != 1) {
                v12 = v11;
            } else {
                v13 = *(ptr_u *)&g_14251f348;
                v12 = VCALL(v13, 12)(v13, v2) /* likely */;
            }
            a1->f0x8_64 = v7;
            a1->f0x0_64 = (uint64_t)v8 | 1;
            v8 = (struct s_1413c6ff0_32 *)((v12 & 0xffffffffffffff00) | 1);
        } else {
            if (v4 > a2) {
                v14 = v2 + 16 + (v4 << 3);
                v15 = v4 - a2;
                do {
                    v16 = v14 - 8;
                    rax = *(uint64_u *)v16;
                    *(uint64_u *)v14 = rax;
                    v14 = v16;
                    v15 = v15 - 1;
                } while (v15 != 0);
            }
            *(ptr_u *)(v2 + (a2 << 3) + 16) = a3;
            *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
            v8 = (struct s_1413c6ff0_32 *)((rax & 0xffffffffffffff00) | 1);
        }
        return (uint64_t)v8;
    }
    if (a1->f0x8_64 == 0) {
        if (a2 == 0) {
            a1->f0x8_64 = v1;
        }
        *(ptr_u *)((void *)a1 + (a2 << 3)) = a3;
        return (rax & 0xffffffffffffff00) | 1;
    }
    v17 = *(ptr_u *)&g_14251f348;
    v18 = (struct s_1413c6ff0_16 *)VCALL(v17, 14)(v17, a1, 64, 0) /* likely */;
    if (v18 == NULL) {
        return (uint64_t)v18;
    }
    v18->f0x0_32 = 1;
    v18->f0x8_64 = 3;
    if (a2 == 0) {
        v18->f0x18_64 = a1->f0x0_64;
        v19 = a1->f0x8_64;
        v18->f0x20_64 = v19;
    } else if (a2 == 1) {
        v18->f0x10_64 = a1->f0x0_64;
        v19 = a1->f0x8_64;
        v18->f0x20_64 = v19;
    } else if (a2 != 2) {
        v19 = a2 - 2;
    } else {
        v18->f0x10_64 = a1->f0x0_64;
        v19 = a1->f0x8_64;
        v18->f0x18_64 = v19;
    }
    *(ptr_u *)((void *)v18 + (a2 << 3) + 16) = a3;
    a1->f0x8_64 = 6;
    a1->f0x0_64 = (uint64_t)v18 | 1;
    return (v19 & 0xffffffffffffff00) | 1;
}

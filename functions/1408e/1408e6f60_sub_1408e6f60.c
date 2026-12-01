/* sub_1408e6f60 @ 0x1408e6f60
 * 250 bytes, 7 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e6fa5 (indirect)
 *   0x1408e6fd0 (indirect)
 *   0x1408e6fe8 sub_140906ef0
 *   0x1408e7001 sub_140901380
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: void sub_1408e6f60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408e6f60_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6f60_2) == 12, "");

struct s_1408e6f60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6f60_1) == 48, "");

struct s_1408e6f60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140901380_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6f60_0) == 648, "");

struct s_140901380_0; /* likely: accessed elsewhere (types.h) */

struct s_1408e6f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6f60_32) == 60, "");

// 0x1408e6f60 sub_1408e6f60 (250 bytes)
// likely: that there is no result (heuristic)
void sub_1408e6f60(struct s_1408e6f60_0 *a1, struct s_1408e6f60_1 *a2, struct s_1408e6f60_2 *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v6, v7, v9;
    uint8_t v3;
    struct s_140901380_0 *v8;
    struct s_1408e6f60_32 *v10;
    uint32_t v11, v12;
    uint8_t local_48[64];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = shadow_1;
    if (v7 != 0) {
        v8 = (struct s_140901380_0 *)a1->f0x280_64;
        if (v8 != NULL) {
            v9 = sub_140906ef0(v8, v7);
            if ((uint32_t)v9 != -1) {
                v10 = (struct s_1408e6f60_32 *)sub_140901380(a1->f0x280_64, local_48, (uint32_t)v9);
                v11 = v10->f0x34_32;
                v12 = v10->f0x38_32;
                a3->f0x0_32 = v10->f0x30_32;
                a3->f0x4_32 = v11;
                a3->f0x8_32 = v12;
                return;
            }
        }
    }
    a3->f0x0_64 = *(uint64_u *)&g_1423e7980;
    a3->f0x8_32 = *(uint32_u *)&g_1423e7988;
    return;
}

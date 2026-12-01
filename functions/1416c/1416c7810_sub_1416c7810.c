/* sub_1416c7810 @ 0x1416c7810
 * 512 bytes, 21 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c783e (indirect)
 *   0x1416c7868 malloc (import)
 *   0x1416c78b6 (indirect)
 *   0x1416c78c7 (indirect)
 *   0x1416c78d6 (indirect)
 *   0x1416c795b sub_1416c7fd0
 *   0x1416c7967 sub_1416c7fd0
 *   0x1416c7972 sub_1416c7a10
 *   0x1416c7988 sub_1416c2ba0
 *   0x1416c7994 sub_1416c62f0
 *   0x1416c79ad (indirect)
 *   0x1416c79b7 (indirect)
 *   0x1416c79bd (indirect)
 *   0x1416c79d0 sub_1416cf1d0
 *   0x1416c79e8 sub_1416cf1c0
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416c7810(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416c7810_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c7810_1) == 24, "");

struct s_1416c7810_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64; /* pointer */
            uint64_t f0x28_64; /* pointer */
            uint8_t _pad_0x30[16];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[16];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint8_t _pad_0x68[144];
            uint64_t f0xf8_64;
            uint8_t _pad_0x100[192];
            uint64_t f0x1c0_64;
            uint64_t f0x1c8_64;
            uint8_t f0x1d0_8;
            uint8_t _pad_0x1d1[23];
            uint64_t f0x1e8_64;
            uint8_t _pad_0x1f0[88];
            uint64_t f0x248_64;
            uint8_t _pad_0x250[88];
            uint64_t f0x2a8_64; /* struct s_1416c62f0_16 * */
            uint8_t _pad_0x2b0[16];
            uint64_t f0x2c0_64;
            uint8_t _pad_0x2c8[8];
            uint64_t f0x2d0_64;
            uint32_t f0x2d8_32;
            uint8_t _pad_0x2dc[12];
            uint64_t f0x2e8_64;
            uint64_t f0x2f0_64;
            uint32_t f0x2f8_32;
            uint8_t f0x2fc_8;
            uint8_t _pad_0x2fd[107];
            uint64_t f0x368_64;
            uint32_t f0x370_32;
            uint8_t f0x374_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[464];
            uint16_t f0x1d0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c7810_32) == 885, "");

struct s_1416c62f0_16; /* likely: accessed elsewhere (types.h) */

// 0x1416c7810 sub_1416c7810 (512 bytes)
// likely: the result (heuristic)
uint64_t sub_1416c7810(void *a1, struct s_1416c7810_1 *a2, void *a3, uint64_t a4)
{
    struct s_1416c7810_32 *v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1416c62f0_16 *v5;

    if (a2 == NULL) {
        v1 = (struct s_1416c7810_32 *)malloc(920) /* likely */;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v1->f0x18_64 = (uint64_t)malloc;
        v1->f0x20_64 = (uint64_t)realloc;
        v1->f0x28_64 = (uint64_t)free;
        v2 = (void *)v1 + 24;
    } else {
        v1 = (struct s_1416c7810_32 *)((fn_t)a2->f0x0_64)(920) /* likely */;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v1->f0x18_64 = a2->f0x0_64;
        v1->f0x20_64 = a2->f0x8_64;
        v1->f0x28_64 = a2->f0x10_64;
        v2 = (void *)v1 + 24;
    }
    v1->f0x2d8_32 = 16;
    v1->f0x10_64 = 0;
    v1->f0x40_64 = 0;
    v3 = ((fn_t)*(uint64_u *)v2)(512) /* likely */;
    v1->f0x2e8_64 = v3;
    if (v3 == 0) {
        ((fn_t)v1->f0x28_64)(v1) /* likely */;
        return 0;
    }
    v4 = ((fn_t)*(uint64_u *)v2)(1024) /* likely */;
    v1->f0x58_64 = v4;
    if (v4 != 0) {
        v1->f0x60_64 = v4 + 1024;
        if (a4 == 0) {
            v5 = (struct s_1416c62f0_16 *)sub_1416c62f0(v2);
            v1->f0x2a8_64 = (uint64_t)v5;
            if (v5 == NULL) {
                ((fn_t)v1->f0x28_64)(v1->f0x58_64) /* likely */;
                goto L_b15;
            }
        } else {
            v1->f0x2a8_64 = a4;
        }
        v1->f0x2d0_64 = 0;
        v1->f0x2c0_64 = 0;
        v1->f0x248_64 = 0;
        v1->f0x370_32 = 0;
        v1->f0x368_64 = 0;
        v1->f0xf8_64 = 0;
        v1->f0x1e8_64 = 0;
        v1->f0x374_8 = 33;
        v1->f0x1d0_16 = 0;
        v1->f0x2f0_64 = 0;
        v1->f0x2f8_32 = 0;
        v1->f0x2fc_8 = 0;
        sub_1416c7fd0((void *)v1 + 776, v2);
        sub_1416c7fd0((void *)v1 + 824, v2);
        sub_1416c7a10(v1, a1);
        if (a1 != NULL && v1->f0x1c8_64 == 0) {
            sub_1416c2ba0(v1);
            return 0;
        }
        if (a3 == NULL) {
            v1->f0x1c0_64 = sub_1416cf1c0();
            return (uint64_t)v1;
        }
        v1->f0x1d0_8 = 1;
        v1->f0x1c0_64 = sub_1416cf1d0();
        v1->f0x374_8 = *(uint8_t *)a3;
        return (uint64_t)v1;
    }
L_b15:
    ((fn_t)v1->f0x28_64)(v1->f0x2e8_64) /* likely */;
    ((fn_t)v1->f0x28_64)(v1) /* likely */;
    return 0;
}

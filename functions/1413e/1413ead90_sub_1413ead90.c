/* sub_1413ead90 @ 0x1413ead90
 * 248 bytes, 18 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413eada8 (indirect)
 *   0x1413eadd2 sub_1413caf30
 *   0x1413eadf7 sub_1413ca3e0
 *   0x1413eae09 (indirect)
 *   0x1413eae31 sub_1413ca3e0
 *   0x1413eae43 (indirect)
 *   0x1413eae6a (indirect)
 *   0x1413eae76 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413ead90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ead90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[101];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[194];
    uint64_t f0x130_64; /* struct s_1413ead90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ead90_0) == 312, "");

struct s_1413ead90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1413ead90_33 * */
    uint8_t _pad_0x78[192];
    uint64_t f0x138_64; /* struct s_1413ead90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ead90_1) == 320, "");

struct s_1413ead90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ead90_32) == 320, "");

struct s_1413ead90_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ead90_33) == 4, "");

// 0x1413ead90 sub_1413ead90 (248 bytes)
// likely: that there is no result (heuristic)
void sub_1413ead90(struct s_1413ead90_0 *a1, struct s_1413ead90_1 *a2)
{
    struct s_1413ead90_32 *v1;
    struct s_1413ead90_33 *v2, *v4, *v5;
    void *v3, *v6, *v8, *v9;
    uint8_t v7;

    v1 = (struct s_1413ead90_32 *)VCALL(a1, 124)(a1) /* likely */;
    if (v1 != NULL) {
        v1->f0x138_64 = 0;
    }
    if (a2 == NULL) {
        v2 = (struct s_1413ead90_33 *)a1->f0x130_64;
        if (v2 != NULL) {
            v2->f0x0_32 = v2->f0x0_32 - 1;
            if ((int32_t)v2->f0x0_32 <= 0) {
                sub_1413ca3e0(v2);
                v3 = *(ptr_u *)&g_14251f348;
                VCALL(v3, 12)(v3, v2) /* likely */;
            }
        }
        a1->f0x130_64 = 0;
    } else {
        v4 = (struct s_1413ead90_33 *)a2->f0x70_64;
        if (v4 != NULL) {
            v4->f0x0_32 = v4->f0x0_32 + 1;
        } else {
            v4 = (struct s_1413ead90_33 *)sub_1413caf30(a2);
            if (v4 != NULL) {
                v4->f0x0_32 = v4->f0x0_32 + 1;
            }
        }
        v5 = (struct s_1413ead90_33 *)a1->f0x130_64;
        if (v5 != NULL) {
            v5->f0x0_32 = v5->f0x0_32 - 1;
            if ((int32_t)v5->f0x0_32 <= 0) {
                sub_1413ca3e0(v5);
                v6 = *(ptr_u *)&g_14251f348;
                VCALL(v6, 12)(v6, v5) /* likely */;
            }
        }
        a1->f0x130_64 = (uint64_t)v4;
        a2->f0x138_64 = (uint64_t)a1;
    }
    v7 = a1->f0x6d_8;
    if (v7 != 0) {
        v8 = (void *)a1 + ((uint64_t)v7 << 2);
        v9 = (void *)VCALL(v8, 2)(v8) /* likely */;
        VCALL(v9, 32)(v9, a2) /* likely */;
    }
    return;
}

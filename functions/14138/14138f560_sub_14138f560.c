/* sub_14138f560 @ 0x14138f560
 * 200 bytes, 12 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138f59b sub_1413ca3e0
 *   0x14138f5ad (indirect)
 *   0x14138f5d7 sub_1413caf30
 *   0x14138f5fc sub_1413ca3e0
 *   0x14138f60e (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14138f560(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14138f560_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138f560_1) == 120, "");

struct s_14138f560_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138f560_32) == 4, "");

struct s_14138f560_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138f560_33) == 4, "");

// 0x14138f560 sub_14138f560 (200 bytes)
// likely: the result (heuristic)
uint64_t sub_14138f560(void *a1, struct s_14138f560_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v6;
    void *v3, *v5, *v7, *v9;
    struct s_14138f560_32 *v4;
    struct s_14138f560_33 *v8;

    v1 = a3;
    v2 = (uint64_t)*(uint8_t *)(a1 + v1 + 0x4314) * 96 + (uint64_t)a1;
    if (a2 == NULL) {
        v3 = (void *)(v2 + 0x3d40);
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            v4->f0x0_32 = v4->f0x0_32 - 1;
            if ((int32_t)v4->f0x0_32 <= (int32_t)(uint64_t)a2) {
                sub_1413ca3e0(v4);
                v5 = *(ptr_u *)&g_14251f348;
                v1 = VCALL(v5, 12)(v5, v4) /* likely */;
            }
        }
        *(uint64_u *)v3 = 0;
        return v1;
    }
    v6 = a2->f0x70_64;
    if (v6 != 0) {
        *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    } else {
        v6 = sub_1413caf30(a2);
        if (v6 == 0) {
            v1 = v6;
        } else {
            v1 = v6;
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        }
    }
    v7 = (void *)(v2 + 0x3d40);
    v8 = *(ptr_u *)v7;
    if (v8 != NULL) {
        v8->f0x0_32 = v8->f0x0_32 - 1;
        if ((int32_t)v8->f0x0_32 <= 0) {
            sub_1413ca3e0(v8);
            v9 = *(ptr_u *)&g_14251f348;
            v1 = VCALL(v9, 12)(v9, v8) /* likely */;
        }
    }
    *(uint64_u *)v7 = v6;
    return v1;
}

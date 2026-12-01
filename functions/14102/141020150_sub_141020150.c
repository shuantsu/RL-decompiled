/* sub_141020150 @ 0x141020150
 * 324 bytes, 27 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141020196 sub_1410121e0
 *   0x1410201c3 sub_14101f7e0
 *   0x1410201f9 memmove (import)
 *   0x14102021d sub_14101f7e0
 * structure: 16 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141020150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141020150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141020150_0) == 24, "");

// 0x141020150 sub_141020150 (324 bytes)
// likely: the result (heuristic)
uint64_t sub_141020150(struct s_141020150_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v6, v8;
    uint32_t v3, v4, v5, v7;
    void *v9;

    if (*(uint64_u *)a2 == 0) {
        if (a1->f0x4_8 == 0) {
            a1->f0x2_16 = 0;
        }
        *(uint8_t *)a3 = a1->f0x4_8;
        a1->f0x4_8 = 1;
        return (uint64_t)&a1->f0x2_16;
    }
    if (a4 != NULL) {
        if (a1->f0x4_8 != 0) {
            *(ptr_u *)a4 = (void *)a1 + 2;
        }
    }
    v1 = *(uint64_u *)a2;
    v2 = sub_1410121e0((void *)a1 + 8, v1, a3);
    if (*(uint8_t *)a3 != 0) {
        return v2 == 0 ? 0 : v2 + 8;
    }
    v3 = a1->f0x10_32;
    v4 = a1->f0x14_32;
    if (v2 == 0) {
        if (v3 >= v4) {
            if ((uint8_t)sub_14101f7e0((void *)a1 + 8) == 0) {
                v2 = 0;
                goto L_b20;
            }
        }
        if (v3 >= a1->f0x14_32) {
            v2 = 0;
        } else {
            v5 = a1->f0x10_32;
            a1->f0x10_32 = v5 + 1;
            v2 = ((uint64_t)v5 << 4) + a1->f0x8_64;
            if (v2 != 0) {
                *(uint64_u *)v2 = 0;
            }
        }
    } else {
        v6 = v2 - a1->f0x8_64;
        if (v3 >= v4) {
            if ((uint8_t)sub_14101f7e0((void *)a1 + 8) == 0) {
                v2 = 0;
                goto L_b20;
            }
        }
        if (v3 >= a1->f0x14_32) {
            v2 = 0;
        } else {
            v7 = a1->f0x10_32;
            v8 = (uint64_t)(uint32_t)(v6 >> 4) << 4;
            v9 = (void *)(a1->f0x8_64 + v8);
            if ((uint32_t)(v6 >> 4) < v7) {
                memmove(v9 + 16, v9, (v7 - (uint32_t)(v6 >> 4)) << 4) /* likely */;
            }
            if (v9 != NULL) {
                *(uint64_u *)v9 = 0;
            }
            a1->f0x10_32 = a1->f0x10_32 + 1;
            v2 = a1->f0x8_64 + v8;
        }
    }
L_b20:
    if (v2 != 0) {
        *(uint64_u *)v2 = v1;
    }
    return v2 == 0 ? 0 : v2 + 8;
}

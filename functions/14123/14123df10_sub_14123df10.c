/* sub_14123df10 @ 0x14123df10
 * 363 bytes, 30 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123df20 __chkstk
 *   0x14123dfde sub_14123deb0
 *   0x14123dffe memchr (import)
 *   0x14123e010 memchr (import)
 *   0x14123e023 strncmp (import)
 * structure: 19 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14123df10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123df10_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123df10_1) == 16, "");

struct s_14123df10_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123df10_0) == 16, "");

// 0x14123df10 sub_14123df10 (363 bytes)
// likely: the result (heuristic)
int32_t sub_14123df10(struct s_14123df10_0 *a1, struct s_14123df10_1 *a2)
{
    int32_t v1, v8;
    void *v2, *v3, *v14;
    bool v4;
    int64_t v5, v6, v9, v10, v15;
    uint64_t v7, v11, v12, v13, v16;

    __chkstk();
    v1 = a2->f0x0_32;
    v2 = (void *)a2->f0x8_64;
    v3 = (void *)a1->f0x8_64;
    v4 = v1 < 1;
    if (v4) {
        v5 = v1;
    } else {
        v6 = v1;
        v5 = v1;
        do {
            if (*(uint8_t *)(v2 + v6 - 1) == 64) break;
            v5 = (uint32_t)v5 - 1;
            v6 = v6 - 1;
        } while (v6 > 0);
    }
    if ((uint32_t)v5 != 0) {
        v7 = (int32_t)(v5 - 1) + (uint64_t)v2;
    } else {
        v7 = 0;
    }
    v8 = a1->f0x0_32;
    if (v8 < 1) {
        v9 = v8;
    } else {
        v10 = v8;
        v9 = v8;
        do {
            if (*(uint8_t *)(v3 + v10 - 1) == 64) break;
            v9 = (uint32_t)v9 - 1;
            v10 = v10 - 1;
        } while (v10 > 0);
    }
    if ((uint32_t)v9 == 0) {
        return 53;
    }
    v11 = (int32_t)(v9 - 1);
    v12 = v11 + (uint64_t)v3;
    if (v12 == 0) {
        return 53;
    }
    if (v7 != 0) {
        if (v7 != (uint64_t)v2) {
            v13 = v7 - (uint64_t)v2;
            if (v13 != v11) {
                return 47;
            }
            if (memchr(v2, 0, v13, (int64_t)v1) /* likely */ != 0) {
                return 53;
            }
            if (memchr(v3, 0, v11) /* likely */ != 0) {
                return 53;
            }
            if ((uint32_t)strncmp(v2, v3, v11) /* likely */ != 0) {
                return 47;
            }
        }
        v2 = (void *)(v7 + 1);
    } else if (!v4 && *(uint8_t *)v2 == 46) {
        if (v8 <= v1) {
            return 47;
        }
        v14 = v3 + (v8 - v1);
        v15 = v1;
        goto L_b18;
    }
    v14 = (void *)(v12 + 1);
    v15 = (int32_t)a1->f0x0_32 - (uint64_t)v14 + a1->f0x8_64;
    if ((int32_t)a2->f0x0_32 - (uint64_t)v2 + a2->f0x8_64 != (uint64_t)v15) {
        return 47;
    }
L_b18:
    v16 = sub_14123deb0(v2, v14, v15);
    if ((uint32_t)v16 != 0) {
        return 47;
    }
    return v16;
}

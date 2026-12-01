/* sub_1400d22f0 @ 0x1400d22f0
 * 344 bytes, 25 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d231f memset (import)
 *   0x1400d2324 _errno (import)
 *   0x1400d2330 _invalid_parameter_noinfo (import)
 *   0x1400d233a memset (import)
 *   0x1400d2341 _errno (import)
 *   0x1400d234d _invalid_parameter_noinfo (import)
 *   0x1400d235b memcpy (import)
 *   0x1400d23f1 free (import)
 *   0x1400d23fe sub_140092130
 *   0x1400d242f memcpy (import)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400d22f0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d22f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d22f0_0) == 40, "");

// 0x1400d22f0 sub_1400d22f0 (344 bytes)
// likely: the result (heuristic)
uint64_t sub_1400d22f0(struct s_1400d22f0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v9, *v14;
    uint64_t v2, v4, v5, v6, v7, v8, v10, v11, v12, v13;

    v1 = (void *)a1 - 16;
    v2 = *(uint64_u *)v1;
    v3 = (void *)a1 - 8;
    v4 = *(uint64_u *)v3;
    if (a3 == 0) {
        a3 = memset(v4, 0, v2) /* likely */;
    } else if (a4 != 0) {
        if (v4 == 0) {
            *(uint32_u *)_errno(v4, a2, v2) /* likely */ = 22;
            a3 = _invalid_parameter_noinfo() /* likely */;
        } else if (v2 >= a4) {
            a3 = memcpy(v4, a3, a4) /* likely */;
        } else {
            memset(v4, 0, v2) /* likely */;
            *(uint32_u *)_errno() /* likely */ = 34;
            a3 = _invalid_parameter_noinfo() /* likely */;
        }
    }
    v5 = *(uint64_u *)v1;
    v6 = *(uint64_u *)v3;
    v7 = a1->f0x18_64;
    v8 = a1->f0x20_64;
    if (v7 != v5) {
        if (v7 != 0) {
            v9 = (void *)(v8 + v7);
            v10 = v7 & 7;
            if (v10 == 0) {
                v11 = v7;
            } else {
                v12 = 0;
                do {
                    v9 = v9 - 1;
                    *(uint8_t *)v9 = 0;
                    v12 = v12 + 1;
                } while (v10 != v12);
                v11 = v7 - v12;
            }
            if (v7 - 1 >= 7) {
                v13 = 0;
                do {
                    v14 = v9 + v13;
                    *(uint8_t *)(v14 - 1) = 0;
                    *(uint8_t *)(v14 - 2) = 0;
                    *(uint8_t *)(v14 - 3) = 0;
                    *(uint8_t *)(v14 - 4) = 0;
                    *(uint8_t *)(v14 - 5) = 0;
                    *(uint8_t *)(v14 - 6) = 0;
                    *(uint8_t *)(v14 - 7) = 0;
                    *(uint8_t *)(v14 - 8) = 0;
                    v13 = v13 - 8;
                } while (-v11 != v13);
            }
        }
        a3 = free(v8) /* likely */;
        if (v5 == 0) {
            v8 = 0;
        } else {
            v8 = sub_140092130(v5) /* likely */;
            a3 = v8;
        }
    }
    a1->f0x20_64 = v8;
    a1->f0x18_64 = v5;
    a1->f0x10_64 = 0xffffffffffffffff;
    if (v5 != 0 && v6 != 0 && v8 != 0) {
        a3 = memcpy(v8, v6, v5) /* likely */;
    }
    a1->f0x10_64 = 0xffffffffffffffff;
    return a3;
}

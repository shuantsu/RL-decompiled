/* sub_140d87340 @ 0x140d87340
 * 310 bytes, 23 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d873a0 (indirect)
 *   0x140d873bd (indirect)
 *   0x140d873e7 (indirect)
 *   0x140d87400 (indirect)
 *   0x140d87431 (indirect)
 *   0x140d87450 (indirect)
 *   0x140d87469 __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140d87340(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d87340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d87340_0) == 64, "");

struct s_140d87340_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d87340_1) == 64, "");

// 0x140d87340 sub_140d87340 (310 bytes)
// likely: the result (heuristic)
uint64_t sub_140d87340(struct s_140d87340_0 *a1, struct s_140d87340_1 *a2)
{
    void *v1, *v3, *v4, *v5, *v6;
    uint64_t v2;
    uint8_t local_88[32];
    uint8_t local_68[56];
    uint64_t local_30;

    v1 = (void *)a1->f0x38_64;
    if (v1 == a1) {
        v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_88;
    } else {
        v2 = a2->f0x38_64;
        if (v2 != (uint64_t)a2) {
            a1->f0x38_64 = v2;
            a2->f0x38_64 = (uint64_t)v1;
            return v2;
        }
    }
    local_30 = 0;
    if (v1 != NULL) {
        if (v1 != a1) {
            local_30 = (uint64_t)v1;
            a1->f0x38_64 = 0;
        } else {
            v1 = (void *)VCALL(v1, 1)(v1, local_68, 0) /* likely */;
            v3 = (void *)a1->f0x38_64;
            local_30 = (uint64_t)v1;
            if (v3 == NULL) {
                v2 = (uint64_t)v1;
            } else {
                v2 = VCALL(v3, 4)(v3, v3 != a1, v1) /* likely */;
                v1 = (void *)local_30;
                a1->f0x38_64 = 0;
            }
        }
    }
    v4 = (void *)a2->f0x38_64;
    if (v4 != NULL) {
        if (v4 != a2) {
            a1->f0x38_64 = (uint64_t)v4;
            a2->f0x38_64 = 0;
        } else {
            v2 = VCALL(v4, 1)(v4, a1, v1) /* likely */;
            a1->f0x38_64 = v2;
            v5 = (void *)a2->f0x38_64;
            if (v5 == NULL) {
                v1 = (void *)local_30;
            } else {
                v2 = VCALL(v5, 4)(v5, v5 != a2) /* likely */;
                v1 = (void *)local_30;
                a2->f0x38_64 = 0;
            }
        }
    }
    if (v1 == NULL) {
        return v2;
    }
    if ((void *)v1 != local_68) {
        a2->f0x38_64 = (uint64_t)v1;
        v2 = (uint64_t)local_68;
    } else {
        v2 = VCALL(v1, 1)(v1, a2) /* likely */;
        v6 = (void *)local_30;
        a2->f0x38_64 = v2;
        if (v6 != NULL) {
            v2 = VCALL(v6, 4)(v6, (void *)v6 != local_68) /* likely */;
        }
    }
    return v2;
}

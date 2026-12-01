/* sub_140307cd0 @ 0x140307cd0
 * 196 bytes, 16 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140307cf1 sub_1403089d0
 *   0x140307d41 (indirect)
 * structure: 10 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140307cd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140307cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[124];
    uint64_t f0x160_64; /* struct s_1403089d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140307cd0_0) == 360, "");

struct s_1403089d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140307cd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140307cd0_32) == 88, "");

// 0x140307cd0 sub_140307cd0 (196 bytes)
// likely: the result (heuristic)
uint64_t sub_140307cd0(struct s_140307cd0_0 *a1, uint64_t a2)
{
    struct s_1403089d0_0 *v1;
    int32_t v2, v5, v8, v9, v11;
    uint64_t v3, v6;
    void *v4, *v10;
    struct s_140307cd0_32 *v7;

    v1 = (struct s_1403089d0_0 *)a1->f0x160_64;
    if (v1 != NULL) {
        a1 = (struct s_140307cd0_0 *)sub_1403089d0(v1);
    }
    v2 = a1->f0xe0_32;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0xd8_64;
        v3 = 0;
        for (;;) {
            if (*(uint64_u *)(v4 + (v3 << 3)) != 0) goto L_b7;
            v5 = (uint32_t)v3 + 1;
            if (v5 < v2) {
                v3 = (uint32_t)v5;
            } else {
                v3 = (uint32_t)v5;
                break;
            }
        }
    }
    if ((int32_t)v3 >= v2) {
        return 0;
    }
    for (;;) {
    L_b7:
        v6 = (int64_t)(int32_t)v3 << 3;
        v7 = *(ptr_u *)(v6 + a1->f0xd8_64);
        if (v7->f0x50_64 == a2) {
            if ((uint32_t)VCALL(v7, 14)(v7) /* likely */ == 0) {
                return *(uint64_u *)(v6 + a1->f0xd8_64);
            }
        }
        v8 = a1->f0xe0_32;
        v9 = (uint32_t)v3 + 1;
        if (v9 >= v8) {
            return 0;
        }
        v10 = (void *)a1->f0xd8_64;
        v3 = (uint32_t)v9;
        for (;;) {
            if (*(uint64_u *)(v10 + ((int64_t)(int32_t)v3 << 3)) != 0) break;
            v11 = (uint32_t)v3 + 1;
            if (v11 >= v8) {
                return 0;
            }
            v3 = (uint32_t)v11;
        }
    }
}

/* sub_140f82510 @ 0x140f82510
 * 245 bytes, 19 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f82523 _Query_perf_counter
 *   0x140f825cf _Query_perf_counter
 *   0x140f825d7 sub_140f80360
 *   0x140f825e6 sub_140f80360
 *   0x140f825f4 sub_140f91220
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f82510(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f82510_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f82510_1) == 48, "");

struct s_140f82510_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64; /* struct s_140f82510_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f82510_32) == 12, "");

struct s_140f82510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f82510_33) == 28, "");

// 0x140f82510 sub_140f82510 (245 bytes)
// likely: that there is no result (heuristic)
void sub_140f82510(int32_t a1, struct s_140f82510_1 *a2)
{
    uint64_t v1, v4, v5, v6, v7, v12;
    int32_t v2, v3;
    struct s_140f82510_32 *v8, *v10;
    uint32_t v9, v11;
    struct s_140f82510_33 *v13;
    int64_t v14;

    v1 = _Query_perf_counter();
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (v2 >= 1) {
        v4 = 0;
        v5 = (uint32_t)v2;
        do {
            if (v3 < 1) goto continue_b13;
            v6 = v4;
            v7 = (uint32_t)v3;
            do {
                v8 = *(ptr_u *)(v6 + a2->f0x28_64);
                if (v8 == NULL) goto continue_b12;
                do {
                    v9 = v8->f0x0_32;
                    v10 = (struct s_140f82510_32 *)v8->f0x4_64;
                    if (v10 == NULL) {
                        v11 = 0xffff;
                    } else {
                        v11 = v10->f0x0_32 & 0x7fff;
                    }
                    if ((int32_t)(v11 - ((v9 >> 15) & 0x7fff)) <= a1) {
                        v8->f0x0_32 = v9 & 0xbfffffff;
                    }
                    v8 = v10;
                } while (v8 != NULL);
            continue_b12:
                v6 = v6 + 8;
                v7 = v7 - 1;
            } while (v7 != 0);
        continue_b13:
            v4 = v4 + ((int64_t)v3 << 3);
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v12 = _Query_perf_counter();
    if (sub_140f80360() != 0) {
        v13 = (struct s_140f82510_33 *)sub_140f80360();
        v14 = sub_140f91220(v1, v12);
        v13->f0x18_32 = v13->f0x18_32 + (uint32_t)v14;
    }
    return;
}

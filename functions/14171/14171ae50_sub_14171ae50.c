/* sub_14171ae50 @ 0x14171ae50
 * 578 bytes, 31 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171ae7a sub_1417117f0
 *   0x14171ae84 sub_141718920
 *   0x14171aea6 sub_1417117f0
 *   0x14171aeb0 sub_141718920
 *   0x14171aec9 sub_1417117f0
 *   0x14171aed3 sub_141718920
 *   0x14171aee3 sub_141716e20
 *   0x14171aefe sub_1417117f0
 *   0x14171af08 sub_141718920
 *   0x14171af23 sub_141718a20
 *   0x14171af38 sub_141718920
 *   0x14171af5b sub_1417117f0
 *   0x14171af6a sub_141716d90
 *   0x14171af97 sub_14170dc80
 *   0x14171aff7 sub_14170dc80
 *   0x14171b03e sub_141717960
 *   0x14171b058 sub_1417117f0
 *   0x14171b067 sub_141716d90
 *   0x14171b08c sub_141711240
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206d170 "Missing IHDR before sCAL"
 *   0x14206d190 "Invalid sCAL after IDAT"
 *   0x14206d1a8 "Duplicate sCAL chunk"
 *   0x14206d1c0 "sCAL chunk too short"
 *   0x14206d1d8 "Out of memory while processing sCAL chunk"
 *   0x14206d208 "Invalid sCAL ignored: invalid unit"
 *   0x14206d230 "Invalid sCAL chunk ignored: bad width format"
 *   0x14206d260 "Invalid sCAL chunk ignored: non-positive width"
 *   0x14206d290 "Invalid sCAL chunk ignored: bad height format"
 *   0x14206d2c0 "Invalid sCAL chunk ignored: non-positive height"
 * interface:
 *   signature: void sub_14171ae50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171ae50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[848];
    uint64_t f0x4a8_64; /* struct s_14171ae50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171ae50_0) == 1200, "");

struct s_14171ae50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171ae50_1) == 12, "");

struct s_14171ae50_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171ae50_32) == 1, "");

// 0x14171ae50 sub_14171ae50 (578 bytes)
// likely: that there is no result (heuristic)
void sub_14171ae50(struct s_14171ae50_0 *a1, struct s_14171ae50_1 *a2, uint32_t a3)
{
    uint64_t v1, v6, v8, v10;
    uint8_t v2, v9;
    struct s_14171ae50_32 *v3, *v4, *v12;
    void *v5, *v7, *v11, *v13;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a3;
    v2 = a1->f0x154_32;
    if ((v2 & 1) == 0) {
        sub_141711240(a1, "Missing IHDR before sCAL") /* likely */;
        __trap("bp");
    }
    if ((v2 & 4) != 0) {
        sub_1417117f0(a1, "Invalid sCAL after IDAT");
        sub_141718920(a1, a3);
        return;
    }
    if (a2 != NULL && (a2->f0x8_32 & 0x4000) != 0) {
        sub_1417117f0(a1, "Duplicate sCAL chunk");
        sub_141718920(a1, a3);
        return;
    }
    if (a3 <= 3) {
        sub_1417117f0(a1, "sCAL chunk too short");
        sub_141718920(a1, a3);
        return;
    }
    v3 = (struct s_14171ae50_32 *)sub_141716e20(a1, a3 + 1);
    a1->f0x4a8_64 = (uint64_t)v3;
    if (v3 == NULL) {
        sub_1417117f0(a1, "Out of memory while processing sCAL chunk");
        sub_141718920(a1, a3);
        return;
    }
    sub_141718a20(a1, v3, v1);
    *(uint8_t *)(v1 + a1->f0x4a8_64) = 0;
    if ((uint32_t)sub_141718920(a1, 0) == 0) {
        v4 = (struct s_14171ae50_32 *)a1->f0x4a8_64;
        if ((uint8_t)(v4->f0x0_8 - 1) < 2) {
            shadow_0 = 0;
            shadow_3 = 1;
            if ((uint32_t)sub_14170dc80(v4, v1, &shadow_0, &shadow_3) == 0) {
                v5 = (void *)"Invalid sCAL chunk ignored: bad width format";
                sub_1417117f0(a1, v5);
                sub_141716d90(a1, a1->f0x4a8_64);
                a1->f0x4a8_64 = 0;
                return;
            }
            v6 = shadow_3;
            if (v6 >= v1) {
                v7 = (void *)"Invalid sCAL chunk ignored: bad width format";
            } else {
                v8 = a1->f0x4a8_64;
                v9 = *(uint8_t *)(v8 + v6);
                v10 = v6 + 1;
                shadow_3 = v10;
                if (v9 != 0) {
                    v7 = (void *)"Invalid sCAL chunk ignored: bad width format";
                } else {
                    if ((shadow_0 & 0x188) == 264) {
                        shadow_0 = 0;
                        if ((uint32_t)sub_14170dc80(v8, v1, &shadow_0, &shadow_3) == 0 || shadow_3 != v1) {
                            v11 = (void *)"Invalid sCAL chunk ignored: bad height format";
                            sub_1417117f0(a1, v11);
                            sub_141716d90(a1, a1->f0x4a8_64);
                            a1->f0x4a8_64 = 0;
                            return;
                        }
                        if ((shadow_0 & 0x188) == 264) {
                            v12 = (struct s_14171ae50_32 *)a1->f0x4a8_64;
                            sub_141717960(a1, a2, (uint32_t)(int8_t)v12->f0x0_8, (void *)v12 + 1, (void *)v12 + v10);
                            sub_141716d90(a1, a1->f0x4a8_64);
                            a1->f0x4a8_64 = 0;
                            return;
                        }
                        v13 = (void *)"Invalid sCAL chunk ignored: non-positive height";
                        sub_1417117f0(a1, v13);
                        sub_141716d90(a1, a1->f0x4a8_64);
                        a1->f0x4a8_64 = 0;
                        return;
                    }
                    v7 = (void *)"Invalid sCAL chunk ignored: non-positive width";
                }
            }
            sub_1417117f0(a1, v7);
            sub_141716d90(a1, a1->f0x4a8_64);
            a1->f0x4a8_64 = 0;
            return;
        }
        sub_1417117f0(a1, "Invalid sCAL ignored: invalid unit");
    }
    sub_141716d90(a1, a1->f0x4a8_64);
    a1->f0x4a8_64 = 0;
    return;
}

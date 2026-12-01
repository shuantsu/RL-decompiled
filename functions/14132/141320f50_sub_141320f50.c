/* sub_141320f50 @ 0x141320f50
 * source (likely, from 1 reporter call): providers\implementations\exchange\ecdh_exch.c:442
 * contains code of (likely; no name: none is this function's alone): ecdh_plain_derive (providers\implementations\exchange\ecdh_exch.c:442, in 2 functions)
 * 405 bytes, 28 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141320f65 __chkstk
 *   0x141320f97 sub_1402790a0
 *   0x141320fa4 sub_141224b90
 *   0x141320fd3 sub_1402790a0
 *   0x141320fe4 sub_1402790a0
 *   0x141321000 sub_1402d8d10
 *   0x14132101a sub_141214430
 *   0x141321027 sub_1412270c0
 *   0x141321042 sub_141227670
 *   0x141321049 sub_141227090
 *   0x141321058 sub_1403cd130
 *   0x14132106e ECDH_compute_key
 *   0x14132108a sub_1412270e0
 *   0x1413210b4 sub_1411f1920
 *   0x1413210cc sub_1411f1a40
 *   0x1413210dc sub_1411f1b40
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff2fa0 "providers\\implementations\\exchange\\ecdh_exch.c"
 *   0x141ff2fe8 "ecdh_plain_derive"
 * interface:
 *   signature: i32@rax sub_141320f50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141320770_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141320f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402790a0_0 * */
    uint64_t f0x10_64; /* struct s_1403cd130_0 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141320f50_0) == 28, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214430_0; /* likely: accessed elsewhere (types.h) */

struct s_1403cd130_0; /* likely: accessed elsewhere (types.h) */

// 0x141320f50 sub_141320f50 (405 bytes)
// likely: the result (heuristic)
int32_t sub_141320f50(struct s_141320f50_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_1402790a0_0 *v1, *v8;
    void *v2;
    uint64_t v3, v6;
    struct s_1402790a0_0 *v4;
    struct s_141214430_0 *v5;
    uint32_t v7, v10;
    int32_t v9;

    __chkstk();
    v1 = (struct s_1402790a0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (a1->f0x10_64 != 0) {
            v2 = (void *)sub_1402790a0(v1);
            if (v2 == NULL) {
                v3 = 0;
            } else {
                v3 = (uint64_t)((int64_t)(int32_t)sub_141224b90(v2) + 7) >> 3;
            }
            if (a2 != NULL) {
                v4 = (struct s_1402790a0_0 *)sub_1402790a0(a1->f0x8_64);
                if (v4 == NULL) {
                    return 0;
                }
                v5 = (struct s_141214430_0 *)sub_1402790a0(v4);
                if (v5 == NULL) {
                    return 0;
                }
                v6 = sub_1402d8d10(a1->f0x8_64);
                v7 = a1->f0x18_32;
                if (v7 == -1) {
                    v8 = (struct s_1402790a0_0 *)a1->f0x8_64;
                } else if (v7 == (((uint32_t)v6 >> 12) & 1)) {
                    v8 = (struct s_1402790a0_0 *)a1->f0x8_64;
                } else if ((uint32_t)sub_141214430(v5) != 0) {
                    v8 = (struct s_1402790a0_0 *)a1->f0x8_64;
                } else {
                    v8 = (struct s_1402790a0_0 *)sub_1412270c0(a1->f0x8_64);
                    if (v8 == NULL) {
                        return 0;
                    }
                    if (a1->f0x18_32 != 1) {
                        sub_141227090(v8, 4096);
                    } else {
                        sub_141227670(v8, 4096);
                    }
                }
                v9 = (uint32_t)ECDH_compute_key(a2, a4 < v3 ? a4 : v3, sub_1403cd130(a1->f0x10_64), v8, 0);
                if (v9 < 1) {
                    v10 = 0;
                } else {
                    *(uint64_u *)a3 = v9;
                    v10 = 1;
                }
                if ((uint64_t)v8 != a1->f0x8_64) {
                    sub_1412270e0(v8);
                }
                return v10;
            }
            *(uint64_u *)a3 = v3;
            return (uint64_t)a2 + 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\exchange\\ecdh_exch.c", 442, "ecdh_plain_derive");
    sub_1411f1b40(57, 128, 0) /* likely */;
    return 0;
}

/* sub_1411f9cb0 @ 0x1411f9cb0
 * 337 bytes, 33 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f9cc4 __chkstk
 *   0x1411f9cdf sub_1412099d0
 *   0x1411f9cf6 ENGINE_finish
 *   0x1411f9d16 sub_1402790a0
 *   0x1411f9d23 class_1420813d8::~class_1420813d8 (deleting)
 *   0x1411f9d57 sub_1411fb800
 *   0x1411f9d9c sub_1412546c0
 *   0x1411f9dab sub_141253520
 *   0x1411f9dba sub_141252f50
 *   0x1411f9dc9 sub_141255460
 * structure: 17 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411f9cb0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411f9cb0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* struct s_1402790a0_0 * */
    uint8_t _pad_0x28[36];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f9cb0_0) == 80, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

struct s_14044f400_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f9cb0 sub_1411f9cb0 (337 bytes)
// likely: the result (heuristic)
int32_t sub_1411f9cb0(struct s_1411f9cb0_0 *a1, uint32_t a2, struct s_1402790a0_0 *a3)
{
    uint32_t v1, v3, v6, v7, v9;
    uint64_t v2, v8;
    bool v4;
    struct s_14044f400_0 *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a2;
    v2 = sub_1412099d0(&shadow_0, a2);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)v2;
    }
    ENGINE_finish(shadow_0);
    v4 = a3 == NULL;
    if (!v4) {
        if (v3 == 408 || v3 == 1172) {
            v5 = (struct s_14044f400_0 *)sub_1402790a0(a3);
            if (v5 != NULL) {
                v6 = (uint32_t)class_1420813d8__deleting_dtor(v5);
                if (v6 != 1172) {
                    v1 = v3 == 1172 ? 408 : a2;
                } else if (v3 == 408) {
                    v1 = v6;
                }
            }
        }
    }
    if (a1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1411fb800(a1, v1) == 0) {
        return 0;
    }
    v7 = a1->f0x0_32;
    a1->f0x20_64 = (uint64_t)a3;
    if (v7 == 6) {
        if (v4) goto L_1411f9dd8;
        v8 = sub_141255460(a3);
    } else if (v7 == 28) {
        if (v4) goto L_1411f9dd8;
        v8 = sub_141252f50(a3);
    } else if (v7 == 116) {
        if (v4) goto L_1411f9dd8;
        v8 = sub_141253520(a3);
    } else {
        if (v7 != 408 && v7 != 1172) {
            a1->f0x4c_32 = a1->f0x4c_32 & 0xfffffffe;
            return (uint32_t)(a3 != NULL);
        }
        if (v4) goto L_1411f9dd8;
        v8 = sub_1412546c0(a3);
    }
    if ((uint32_t)v8 != 0) {
        v9 = 1;
    } else {
    L_1411f9dd8:
        v9 = 0;
    }
    a1->f0x4c_32 = a1->f0x4c_32 & 0xfffffffe;
    a1->f0x4c_32 = a1->f0x4c_32 | v9;
    return (uint32_t)(a3 != NULL);
}

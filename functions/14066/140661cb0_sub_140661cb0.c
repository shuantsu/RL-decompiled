/* sub_140661cb0 @ 0x140661cb0
 * 265 bytes, 18 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140661ce6 (indirect)
 *   0x140661d15 (indirect)
 *   0x140661d26 (indirect)
 *   0x140661d35 (indirect)
 *   0x140661d46 (indirect)
 *   0x140661d55 sub_14062ba30
 *   0x140661d62 sub_14062ba30
 *   0x140661d78 sub_140663b10
 *   0x140661d84 sub_14094c290
 *   0x140661d99 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140661cb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140661cb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[632];
    uint64_t f0x280_64; /* pointer */
    uint8_t _pad_0x288[504];
    uint64_t f0x480_64; /* pointer */
    uint8_t _pad_0x488[40];
    uint64_t f0x4b0_64; /* pointer */
    uint64_t f0x4b8_64; /* struct s_14062ba30_0 * */
    uint64_t f0x4c0_64; /* struct s_140661cb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661cb0_0) == 1224, "");

struct s_140661cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140661cb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661cb0_32) == 104, "");

struct s_140661cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_14062ba30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661cb0_33) == 656, "");

struct s_14062ba30_0; /* likely: accessed elsewhere (types.h) */

struct s_140661cb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64; /* struct s_14062ba30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661cb0_34) == 1048, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

// 0x140661cb0 sub_140661cb0 (265 bytes)
// likely: that there is no result (heuristic)
void sub_140661cb0(struct s_140661cb0_0 *a1, struct s_140661cb0_0 *a2, void *a3)
{
    struct s_140661cb0_32 *v1;
    void *v2, *v3, *v7;
    struct s_140661cb0_0 *v4;
    struct s_14062ba30_0 *v5;
    uint64_t v6;
    uint128_t local_18;

    v1 = (struct s_140661cb0_32 *)a1->f0x4c0_64;
    if (v1 != NULL) {
        v1->f0x60_64 = (uint64_t)a2;
    }
    v2 = (void *)a1->f0x480_64;
    if (v2 != NULL) {
        v3 = *(ptr_u *)v2;
        local_18 = *(uint128_u *)a3;
        VTCALL(v3, 213)(v2, a2, &local_18) /* likely */;
        return;
    }
    v4 = a2 != NULL ? a2 : a1;
    if (v4 == a1) {
        v5 = NULL;
    } else if ((uint64_t)v4 == a1->f0x280_64) {
        v5 = NULL;
    } else {
        v6 = VCALL(v4, 180)(v4) /* likely */;
        v7 = (void *)v4->f0x0_64;
        if (v6 == 0) {
            if (VTCALL(v7, 182)(v4) /* likely */ == 0) {
                if (sub_14062ba30(v4) == 0) {
                    v5 = NULL;
                } else {
                    v5 = (struct s_14062ba30_0 *)sub_14062ba30(v4);
                }
            } else {
                v5 = *(ptr_u *)(VCALL(v4, 182)(v4) /* likely */ + 1040);
            }
        } else {
            v5 = *(ptr_u *)(VTCALL(v7, 180)(v4) /* likely */ + 648);
        }
    }
    a1->f0x4b8_64 = (uint64_t)v5;
    sub_140663b10(a1, v4);
    if ((uint32_t)sub_14094c290(*(uint64_u *)&g_1424ffc98) != 3) {
        VCALL(a1, 232)(a1) /* likely */;
    }
    if (a1->f0x4b0_64 == (uint64_t)a1) {
        a1->f0x4b8_64 = 0;
    }
    return;
}

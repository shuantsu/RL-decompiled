/* sub_140958090 @ 0x140958090
 * 203 bytes, 13 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409580c8 sub_1405cd270
 *   0x140958116 sub_140733ef0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140958090(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140958090_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140958090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
    uint8_t _pad_0x48c[748];
    uint64_t f0x778_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958090_0) == 1920, "");

struct s_140958090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140958090_33 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* struct s_140733ef0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958090_32) == 112, "");

struct s_140958090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140958090_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958090_33) == 136, "");

struct s_140733ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_140958090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1912];
    uint64_t f0x778_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958090_34) == 1920, "");

// 0x140958090 sub_140958090 (203 bytes)
void sub_140958090(struct s_140958090_0 *a1, uint64_t a2)
{
    struct s_140958090_32 *v1;
    uint64_t v2;
    struct s_140958090_33 *v3;

    if ((int32_t)a1->f0x488_32 < 1) {
        a1->f0x778_64 = a2;
        return;
    }
    v1 = *(ptr_u *)a1->f0x480_64;
    if (v1->f0x68_64 == 0 || v1 == NULL) {
        a1->f0x778_64 = a2;
        return;
    }
    v2 = sub_1405cd270();
    if (v2 != 0) {
        v3 = (struct s_140958090_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            a1->f0x778_64 = a2;
            return;
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_140958090_33 *)v3->f0x80_64;
            if (v3 == NULL) {
                a1->f0x778_64 = a2;
                return;
            }
        }
    }
    *(uint64_u *)(sub_140733ef0(*(uint64_u *)(*(uint64_u *)a1->f0x480_64 + 104)) + 1912) = a2;
    return;
}

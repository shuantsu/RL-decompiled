/* sub_141202f20 @ 0x141202f20
 * 183 bytes, 8 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141202f30 __chkstk
 *   0x141202f41 sub_1405eced0
 *   0x141202f4c class_14200cf98::vf1
 *   0x141202f57 sub_1411ffb00
 *   0x141202f78 ossl_x509v3_cache_extensions
 *   0x141202f84 ossl_x509v3_cache_extensions
 *   0x141202f97 sub_141202b70
 *   0x141202fa3 sub_141200540
 * tail calls:
 *   sub_141202e30
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141202f20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h */

struct s_141202f20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* struct s_141202b70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141202f20_1) == 248, "");

struct s_1411ffb00_1; /* likely: accessed elsewhere (types.h) */

struct s_1411ffb00_0; /* likely: accessed elsewhere (types.h) */

struct s_141202b70_1; /* likely: accessed elsewhere (types.h) */

struct s_1411fb330_0; /* likely: accessed elsewhere (types.h) */

// 0x141202f20 sub_141202f20 (183 bytes)
// likely: the result (heuristic)
int32_t sub_141202f20(struct class_14200cf98 *a1, struct s_141202f20_1 *a2)
{
    struct s_1411ffb00_1 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_1411ffb00_1 *)sub_1405eced0(a2);
    if ((uint32_t)sub_1411ffb00(class_14200cf98__vf1(a1), v1) != 0) {
        return 29;
    }
    if ((uint32_t)ossl_x509v3_cache_extensions(a1) != 0) {
        if ((uint32_t)ossl_x509v3_cache_extensions(a2) != 0) {
            v2 = sub_141202b70(a1, a2->f0xf0_64);
            if ((uint32_t)v2 != 0) {
                return v2;
            }
            return sub_141202e30(sub_141200540(a1), a2);
        }
    }
    return 1;
}

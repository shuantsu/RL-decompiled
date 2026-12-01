/* sub_1411d5ba0 @ 0x1411d5ba0
 * source (likely, from 2 reporter calls): ssl\ssl_conf.c:441-442
 * 237 bytes, 10 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d5bb5 __chkstk
 *   0x1411d5bd3 sub_1411e0410
 *   0x1411d5bf1 sub_1411e0cf0
 *   0x1411d5c4c sub_1411e1720
 *   0x1411d5c61 sub_1411edbf0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63ce0 "ssl\\ssl_conf.c"
 * interface:
 *   signature: i8@rax sub_1411d5ba0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411d5ba0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[23];
    uint64_t f0x18_64; /* struct s_1411d5ba0_32 * */
    uint64_t f0x20_64; /* struct s_1411d5ba0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d5ba0_0) == 40, "");

struct s_1411d5ba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d5ba0_32) == 344, "");

struct s_1411d5ba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d5ba0_33) == 2200, "");

// 0x1411d5ba0 sub_1411d5ba0 (237 bytes)
// likely: the result (heuristic)
int8_t sub_1411d5ba0(struct s_1411d5ba0_0 *a1, void *a2)
{
    struct s_1411d5ba0_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6;
    struct s_1411d5ba0_33 *v4;

    __chkstk();
    v1 = (struct s_1411d5ba0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 1;
        v3 = 0;
    } else {
        v2 = (uint32_t)sub_1411e0410(v1, a2) /* likely */;
        v3 = *(uint64_u *)(a1->f0x18_64 + 336);
    }
    v4 = (struct s_1411d5ba0_33 *)a1->f0x20_64;
    if (v4 != NULL) {
        v2 = (uint32_t)sub_1411e0cf0(v4, a2) /* likely */;
        v3 = *(uint64_u *)(a1->f0x20_64 + 2192);
    }
    if ((int32_t)v2 < 1) {
        return !((v2 == 0) | ((v2 >> 31) & 1));
    }
    if (v3 != 0 && (a1->f0x0_8 & 0x40) != 0) {
        v5 = (uint64_t)a1 + (((int64_t)(*(uint64_u *)v3 - v3 - 32) / 40) << 3) + 48;
        sub_1411e1720();
        v6 = sub_1411edbf0(a2, "ssl\\ssl_conf.c", 442) /* likely */;
        *(uint64_u *)v5 = v6;
        v2 = v6 == 0 ? 0 : v2;
    }
    return !((v2 == 0) | ((v2 >> 31) & 1));
}

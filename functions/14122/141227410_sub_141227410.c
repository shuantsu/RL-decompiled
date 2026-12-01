/* sub_141227410 @ 0x141227410
 * source (likely, from 1 reporter call): crypto\ec\ec_key.c:932
 * contains code of (likely; no name: none is this function's alone): EC_KEY_oct2priv (crypto\ec\ec_key.c:932)
 * 119 bytes, 8 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141227417 __chkstk
 *   0x14122743f sub_1411f1920
 *   0x141227457 sub_1411f1a40
 *   0x141227468 sub_1411f1b40
 *   0x141227475 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85260 "crypto\\ec\\ec_key.c"
 *   0x141f85388 "EC_KEY_oct2priv"
 * interface:
 *   signature: i64@rax sub_141227410(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141227410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[72];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141227410_0) == 112, "");

struct s_141227410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141227410_32) == 320, "");

// 0x141227410 sub_141227410 (119 bytes)
// likely: the result; parameter a2, a3 (heuristic)
uint64_t sub_141227410(struct s_141227410_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    struct s_141227410_32 *v2;
    uint64_t v3, v4;

    __chkstk();
    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x138_64;
    if (v3 != 0) {
        v4 = ((fn_t)v3)(a1, a2, a3) /* likely */;
        if ((uint32_t)v4 != 1) {
            return v4;
        }
        a1->f0x68_64 = a1->f0x68_64 + 1;
        return v4;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_key.c", 932, "EC_KEY_oct2priv");
    sub_1411f1b40(16, 0xc0101, 0) /* likely */;
    return 0;
}

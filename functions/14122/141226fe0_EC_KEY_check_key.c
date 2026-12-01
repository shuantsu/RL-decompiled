/* EC_KEY_check_key @ 0x141226fe0
 * name: EC_KEY_check_key (string, likely)
 * source (likely, from 2 reporter calls): crypto\ec\ec_key.c:383-388
 * name from strings (likely, unique): "EC_KEY_check_key" in crypto\ec\ec_key.c:383-388
 * 162 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141226fe5 __chkstk
 *   0x141227011 sub_1411f1920
 *   0x141227029 sub_1411f1a40
 *   0x14122703a sub_1411f1b40
 *   0x14122704d sub_1411f1920
 *   0x141227065 sub_1411f1a40
 *   0x141227076 sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f85260 "crypto\\ec\\ec_key.c"
 *   0x141f852a0 "EC_KEY_check_key"
 * interface:
 *   signature: i64@rax EC_KEY_check_key(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141226fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226fe0_0) == 40, "");

struct s_141226fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226fe0_32) == 344, "");

// 0x141226fe0 EC_KEY_check_key (162 bytes)
// likely: the result (heuristic)
uint64_t EC_KEY_check_key(struct s_141226fe0_0 *a1)
{
    void *v1;
    uint64_t v2;

    __chkstk();
    if (a1 != NULL) {
        v1 = (void *)a1->f0x18_64;
        if (v1 != NULL && a1->f0x20_64 != 0) {
            v2 = *(uint64_u *)(*(uint64_u *)v1 + 336);
            if (v2 != 0) {
                return ((fn_t)v2)(a1) /* likely */;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_key.c", 388, "EC_KEY_check_key");
            sub_1411f1b40(16, 0xc0101, 0) /* likely */;
            return 0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_key.c", 383, "EC_KEY_check_key");
    sub_1411f1b40(16, 0xc0102, 0) /* likely */;
    return 0;
}

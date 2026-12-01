/* EC_KEY_generate_key @ 0x1412271b0
 * name: EC_KEY_generate_key (string, likely)
 * source (likely, from 2 reporter calls): crypto\ec\ec_key.c:212-224
 * name from strings (likely, unique): "EC_KEY_generate_key" in crypto\ec\ec_key.c:212-224
 * 149 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412271b7 __chkstk
 *   0x1412271da (indirect)
 *   0x1412271eb sub_1411f1920
 *   0x141227203 sub_1411f1a40
 *   0x14122720f sub_1411f1920
 *   0x141227227 sub_1411f1a40
 *   0x141227238 sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85260 "crypto\\ec\\ec_key.c"
 *   0x141f85278 "EC_KEY_generate_key"
 * interface:
 *   signature: i64@rax EC_KEY_generate_key(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278ce0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1412271b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[72];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412271b0_0) == 112, "");

// 0x1412271b0 EC_KEY_generate_key (149 bytes)
// likely: the result (heuristic)
uint64_t EC_KEY_generate_key(struct s_1412271b0_0 *a1)
{
    uint64_t v1, v2, v3;

    __chkstk();
    if (a1 == NULL || a1->f0x18_64 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_key.c", 212, "EC_KEY_generate_key");
        v1 = 0xc0102;
    } else {
        v2 = *(uint64_u *)(a1->f0x0_64 + 64);
        if (v2 != 0) {
            v3 = ((fn_t)v2)(a1) /* likely */;
            if ((uint32_t)v3 != 1) {
                return v3;
            }
            a1->f0x68_64 = a1->f0x68_64 + 1;
            return v3;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_key.c", 224, "EC_KEY_generate_key");
        v1 = 152;
    }
    sub_1411f1b40(16, v1, 0) /* likely */;
    return 0;
}

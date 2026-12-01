/* EC_KEY_priv2buf @ 0x141227490
 * name: EC_KEY_priv2buf (string, likely)
 * source (likely, from 4 reporter calls): crypto\ec\ec_key.c:895-973
 * name from strings (likely, unique-among): "EC_KEY_priv2buf" in crypto\ec\ec_key.c:968
 * also contains code of (likely, inlined): EC_KEY_priv2oct (crypto\ec\ec_key.c:895, in 2 functions)
 * 291 bytes, 14 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412274a1 __chkstk
 *   0x1412274cc sub_1411f1920
 *   0x1412274e4 sub_1411f1a40
 *   0x1412274f5 sub_1411f1b40
 *   0x141227512 (indirect)
 *   0x141227532 sub_1411e16d0
 *   0x14122753f sub_1411f1920
 *   0x141227557 sub_1411f1a40
 *   0x141227567 sub_1411f1b40
 *   0x14122758d sub_1412275c0
 *   0x1412275a7 sub_1411e1720
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85260 "crypto\\ec\\ec_key.c"
 *   0x141f85358 "EC_KEY_priv2oct"
 *   0x141f853b8 "EC_KEY_priv2buf"
 * interface:
 *   signature: i64@rax EC_KEY_priv2buf(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141227490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141227490_0) == 32, "");

struct s_141227490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141227490_32) == 312, "");

// 0x141227490 EC_KEY_priv2buf (291 bytes)
// likely: the result (heuristic)
uint64_t EC_KEY_priv2buf(struct s_141227490_0 *a1, void *a2)
{
    void *v1;
    struct s_141227490_32 *v2;
    uint64_t v3, v4, v5, v6;

    __chkstk();
    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x130_64;
    if (v3 != 0) {
        v4 = ((fn_t)v3)(a1, 0, 0) /* likely */;
        if (v4 == 0) {
            return 0;
        }
        v5 = sub_1411e16d0(v4);
        if (v5 != 0) {
            v6 = sub_1412275c0(a1);
            if (v6 != 0) {
                *(uint64_u *)a2 = v5;
                return v6;
            }
            sub_1411e1720();
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_key.c", 968, "EC_KEY_priv2buf");
            sub_1411f1b40((uint32_t)(v5 + 16), 0xc0100, 0) /* likely */;
        }
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_key.c", 895, "EC_KEY_priv2oct");
    sub_1411f1b40(16, 0xc0101, 0) /* likely */;
    return 0;
}

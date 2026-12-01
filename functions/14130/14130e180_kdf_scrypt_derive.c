/* kdf_scrypt_derive @ 0x14130e180
 * name: kdf_scrypt_derive (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\kdfs\scrypt.c:161-166
 * name from strings (likely, unique): "kdf_scrypt_derive" in providers\implementations\kdfs\scrypt.c:161-166
 * 306 bytes, 12 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130e195 __chkstk
 *   0x14130e1a9 sub_14028edf0
 *   0x14130e1b8 sub_14130e2d0
 *   0x14130e1c8 sub_1411f1920
 *   0x14130e1e0 sub_1411f1a40
 *   0x14130e1f2 sub_1411f1b40
 *   0x14130e216 sub_1411f1920
 *   0x14130e22e sub_1411f1a40
 *   0x14130e247 sub_14130f160
 *   0x14130e2a8 scrypt_alg
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fea7c0 "providers\\implementations\\kdfs\\scrypt.c"
 *   0x141fea838 "kdf_scrypt_derive"
 * interface:
 *   signature: i32@rax kdf_scrypt_derive(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130e180_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14130e180_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130e180_0) == 88, "");

// 0x14130e180 kdf_scrypt_derive (306 bytes)
// likely: the result (heuristic)
int32_t kdf_scrypt_derive(struct s_14130e180_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if ((uint32_t)sub_14130e2d0(a1, a4) == 0) {
        return 0;
    }
    if (a1->f0x10_64 != 0) {
        if (a1->f0x20_64 != 0) {
            if (a1->f0x50_64 == 0) {
                if ((uint32_t)sub_14130f160(a1) == 0) {
                    return 0;
                }
            }
            v1 = scrypt_alg(a1->f0x10_64, a1->f0x18_64, a1->f0x20_64, a1->f0x28_64, a1->f0x30_64, a1->f0x38_64, a1->f0x40_64, a1->f0x48_64, a2, a3, a1->f0x50_64, a1->f0x0_64, a1->f0x8_64);
            return v1;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\scrypt.c", 166, "kdf_scrypt_derive");
        v2 = 131;
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\scrypt.c", 161, "kdf_scrypt_derive");
        v2 = 130;
    }
    sub_1411f1b40(57, v2, 0) /* likely */;
    return 0;
}

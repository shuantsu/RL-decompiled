/* o2i_ECPublicKey @ 0x14127c810
 * name: o2i_ECPublicKey (string, likely)
 * source (likely, from 2 reporter calls): crypto\ec\ec_asn1.c:1136-1142
 * name from strings (likely, unique): "o2i_ECPublicKey" in crypto\ec\ec_asn1.c:1136-1142
 * 220 bytes, 8 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127c81b __chkstk
 *   0x14127c852 sub_141227370
 *   0x14127c85b sub_1411f1920
 *   0x14127c873 sub_1411f1a40
 *   0x14127c884 sub_1411f1b40
 *   0x14127c8b1 sub_1411f1920
 *   0x14127c8c9 sub_1411f1a40
 *   0x14127c8da sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c498 "crypto\\ec\\ec_asn1.c"
 *   0x141f9c5c8 "o2i_ECPublicKey"
 * interface:
 *   signature: i64@rax o2i_ECPublicKey(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127c810_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127c810_16) == 32, "");

// 0x14127c810 o2i_ECPublicKey (220 bytes)
// likely: the result (heuristic)
struct s_14127c810_16 *o2i_ECPublicKey(void *a1, void *a2, int32_t a3)
{
    struct s_14127c810_16 *v1;
    uint64_t v2;

    __chkstk();
    if (a1 != NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL && v1->f0x18_64 != 0) {
            v2 = a3;
            if ((uint32_t)sub_141227370(v1, *(uint64_u *)a2, v2, 0) != 0) {
                *(uint64_u *)a2 = *(uint64_u *)a2 + v2;
                return v1;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_asn1.c", 1142, "o2i_ECPublicKey");
            sub_1411f1b40(16, 0x80010, 0) /* likely */;
            return NULL;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_asn1.c", 1136, "o2i_ECPublicKey");
    sub_1411f1b40(16, 0xc0102, 0) /* likely */;
    return NULL;
}

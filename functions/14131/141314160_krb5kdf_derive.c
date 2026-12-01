/* krb5kdf_derive @ 0x141314160
 * name: krb5kdf_derive (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\kdfs\krb5kdf.c:121-125
 * name from strings (likely, unique): "krb5kdf_derive" in providers\implementations\kdfs\krb5kdf.c:121-125
 * 423 bytes, 17 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131417b __chkstk
 *   0x14131418f sub_14028edf0
 *   0x14131419f sub_14122f1d0
 *   0x1413141b3 sub_14133c120
 *   0x1413141ca sub_141215d50
 *   0x1413141df sub_1413149b0
 *   0x1413141f2 sub_141215d50
 *   0x141314207 sub_1413149b0
 *   0x141314214 sub_1411ab670
 *   0x141314221 sub_1411f1920
 *   0x141314237 sub_1411f1a40
 *   0x141314249 sub_1411f1b40
 *   0x141314272 sub_1411f1920
 *   0x14131428a sub_1411f1a40
 *   0x1413142a0 sub_1411f1920
 *   0x1413142b8 sub_1411f1a40
 *   0x1413142ce virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1413142fd KRB5KDF
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a9d0 "key"
 *   0x141febf40 "constant"
 *   0x141febf50 "providers\\implementations\\kdfs\\krb5kdf.c"
 *   0x141febf90 "krb5kdf_derive"
 * interface:
 *   signature: i64@rax krb5kdf_derive(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141314160_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141314160_0) == 64, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216690_0; /* likely: accessed elsewhere (types.h) */

struct s_141228880_0; /* likely: accessed elsewhere (types.h) */

// 0x141314160 krb5kdf_derive (423 bytes)
// likely: the result (heuristic)
uint64_t krb5kdf_derive(struct s_141314160_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v7, v8;
    struct s_141216690_0 *v2;
    struct s_141216690_0 *v3;
    void *v4, *v5;
    struct s_141228880_0 *v6;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    v1 = sub_14122f1d0(a1->f0x0_64);
    if (a4 != NULL) {
        if ((uint32_t)sub_14133c120((void *)a1 + 8, a4, v1) == 0) {
            return 0;
        }
        v2 = (struct s_141216690_0 *)sub_141215d50(a4, "key");
        if (v2 != NULL) {
            if ((uint32_t)sub_1413149b0((void *)a1 + 32, (void *)a1 + 40, v2) == 0) {
                return 0;
            }
        }
        v3 = (struct s_141216690_0 *)sub_141215d50(a4, "constant");
        if (v3 != NULL) {
            if ((uint32_t)sub_1413149b0((void *)a1 + 48, (void *)a1 + 56, v3) == 0) {
                return 0;
            }
        }
    }
    v4 = (void *)a1 + 8;
    v5 = (void *)sub_1411ab670(v4);
    if (v5 != NULL) {
        if (a1->f0x20_64 != 0) {
            if (a1->f0x30_64 != 0) {
                v6 = (struct s_141228880_0 *)AK__WriteBytesMem__Bytes(v4);
                v7 = KRB5KDF(v5, v6, a1->f0x20_64, a1->f0x28_64, a1->f0x30_64, a1->f0x38_64, a2, a3);
                return v7;
            }
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\kdfs\\krb5kdf.c", 125, "krb5kdf_derive");
            v8 = 156;
        } else {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\kdfs\\krb5kdf.c", 121, "krb5kdf_derive");
            v8 = 128;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\krb5kdf.c", (uint32_t)((uint64_t)v5 + 117), "krb5kdf_derive");
        v8 = 155;
    }
    sub_1411f1b40(57, v8, 0) /* likely */;
    return 0;
}

/* encode_dsa_params @ 0x141335710
 * name: encode_dsa_params (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\encode_decode\encode_key2any.c:553-560
 * name from strings (likely, unique): "encode_dsa_params" in providers\implementations\encode_decode\encode_key2any.c:553-560
 * 308 bytes, 12 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133572b __chkstk
 *   0x14133573c sub_14028ee20
 *   0x141335747 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x141335752 sub_1402790a0
 *   0x14133577a sub_141242f50
 *   0x141335787 sub_1411f1920
 *   0x14133579f sub_1411f1a40
 *   0x1413357af sub_1411f1b40
 *   0x1413357bf sub_1412842a0
 *   0x1413357ca sub_1411f1920
 *   0x1413357e2 sub_1411f1a40
 *   0x1413357f3 sub_1411f1b40
 *   0x1413357fb sub_141242ee0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8bc0 "encode_dsa_params"
 * interface:
 *   signature: i32@rax encode_dsa_params(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141335710_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141335710_32) == 4, "");

// 0x141335710 encode_dsa_params (308 bytes)
// likely: the result (heuristic)
int32_t encode_dsa_params(struct s_1402790a0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v4;
    struct s_141335710_32 *v5;
    int32_t v6;

    v1 = (void *)a5;
    __chkstk();
    v2 = sub_14028ee20(a1);
    v3 = AK__WriteBytesMem__Bytes(a1);
    v4 = sub_1402790a0(a1);
    if (a3 != 0) {
        if (v2 != 0 && v3 != 0 && v4 != 0) {
            v5 = (struct s_141335710_32 *)sub_141242f50();
            if (v5 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 553, "encode_dsa_params");
                sub_1411f1b40((uint32_t)((uint64_t)v5 + 57), 0xc0100, 0) /* likely */;
                return 0;
            }
            v6 = (uint32_t)sub_1412842a0(a1, (void *)v5 + 8);
            v5->f0x0_32 = v6;
            if (v6 > 0) {
                *(uint32_u *)v1 = 16;
                *(ptr_u *)a4 = v5;
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 560, "encode_dsa_params");
            sub_1411f1b40(57, 0xc0100, 0) /* likely */;
            sub_141242ee0(v5);
            return 0;
        }
    }
    *(uint64_u *)a4 = 0;
    *(uint32_u *)v1 = 0xffffffff;
    return 1;
}

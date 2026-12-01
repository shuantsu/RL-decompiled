/* ECDH_compute_key @ 0x14127cb60
 * name: ECDH_compute_key (string, likely)
 * source (likely, from 3 reporter calls): crypto\ec\ec_kmeth.c:162-178
 * name from strings (likely, unique): "ECDH_compute_key" in crypto\ec\ec_kmeth.c:162-166
 * 311 bytes, 10 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127cb6b __chkstk
 *   0x14127cb8b sub_1411f1920
 *   0x14127cba3 sub_1411f1a40
 *   0x14127cbb4 sub_1411f1b40
 *   0x14127cbca sub_1411f1920
 *   0x14127cbe2 sub_1411f1a40
 *   0x14127cbf3 sub_1411f1b40
 *   0x14127cc0a (indirect)
 *   0x14127cc37 (indirect)
 *   0x14127cc66 memcpy (import)
 *   0x14127cc7e sub_1411e1820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c700 "crypto\\ec\\ec_kmeth.c"
 *   0x141f9c738 "ECDH_compute_key"
 * interface:
 *   signature: i32@rax ECDH_compute_key(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127cb60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127cb60_32) == 80, "");

// 0x14127cb60 ECDH_compute_key (311 bytes)
// likely: the result (heuristic)
int32_t ECDH_compute_key(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_14127cb60_32 *v1;
    uint64_t v2, v3, v4, v5, v7;
    void *v6;
    uint64_t local_18;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint64_u *)shadow_1 = a2;
    __chkstk();
    v1 = *(ptr_u *)a4;
    shadow_3 = 0;
    v2 = v1->f0x48_64;
    if (v2 != 0) {
        if (a2 >= 0x80000000) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_kmeth.c", 166, "ECDH_compute_key");
            sub_1411f1b40(16, 161, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)((fn_t)v2)(&shadow_3, &local_18) /* likely */ == 0) {
            return 0;
        }
        v3 = a5;
        if (v3 == 0) {
            v4 = *(uint64_u *)shadow_1;
            v5 = local_18;
            v6 = (void *)shadow_3;
            v7 = v4 > v5 ? v5 : v4;
            *(uint64_u *)shadow_1 = v7;
            memcpy(a1, v6, v7) /* likely */;
        } else {
            ((fn_t)v3)(shadow_3, local_18, a1, shadow_1) /* likely */;
            v5 = local_18;
            v6 = (void *)shadow_3;
        }
        sub_1411e1820(v6, v5, "crypto\\ec\\ec_kmeth.c", 178) /* likely */;
        return *(uint32_u *)shadow_1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_kmeth.c", 162, "ECDH_compute_key");
    sub_1411f1b40(16, 152, 0) /* likely */;
    return 0;
}

/* rsasve_recover @ 0x141328f70
 * name: rsasve_recover (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\kem\rsa_kem.c:303-312
 * name from strings (likely, unique): "rsasve_recover" in providers\implementations\kem\rsa_kem.c:303-312
 * 251 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141328f85 __chkstk
 *   0x141328fad sub_1412b6d90
 *   0x141328fbe sub_1411f1920
 *   0x141328fd6 sub_1411f1a40
 *   0x141328fe6 sub_1411f1b40
 *   0x141329003 sub_1411f1920
 *   0x14132901b sub_1411f1a40
 *   0x14132902b sub_1411f1b40
 *   0x141329048 sub_1412b6a50
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff51e8 "providers\\implementations\\kem\\rsa_kem.c"
 *   0x141ff5220 "rsasve_recover"
 * interface:
 *   signature: i32@rax rsasve_recover(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141328f70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1412b6a50_3 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141328f70_0) == 20, "");

struct s_1412b6a50_3; /* likely: accessed elsewhere (types.h) */

// 0x141328f70 rsasve_recover (251 bytes)
// likely: the result (heuristic)
int32_t rsasve_recover(struct s_141328f70_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    int32_t v2;
    struct s_1412b6a50_3 *v3;
    uint32_t v4, v5;
    uint32_t local_18;

    v1 = a5;
    __chkstk();
    if (a1->f0x10_32 == 0) {
        v2 = (uint32_t)sub_1412b6d90(a1->f0x8_64);
        if (a2 != 0) {
            if (v1 == (uint64_t)v2) {
                v3 = (struct s_1412b6a50_3 *)a1->f0x8_64;
                local_18 = 3;
                v4 = (int32_t)sub_1412b6a50((uint32_t)v1, a4, a2, v3) > 0;
            } else {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\kem\\rsa_kem.c", 312, "rsasve_recover");
                sub_1411f1b40(57, 142, 0) /* likely */;
                v4 = 0;
            }
        } else if (v2 != 0) {
            *(uint64_u *)a3 = v2;
            v4 = 1;
        } else {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\kem\\rsa_kem.c", 303, "rsasve_recover");
            sub_1411f1b40((uint32_t)(a2 + 57), 158, 0) /* likely */;
            v4 = 0;
        }
        v5 = v4;
    } else {
        v5 = 0xfffffffe;
    }
    return v5;
}

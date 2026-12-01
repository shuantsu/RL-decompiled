/* d2i_ECParameters @ 0x14127b7e0
 * name: d2i_ECParameters (string, likely)
 * source (likely, from 2 reporter calls): crypto\ec\ec_asn1.c:1097-1103
 * name from strings (likely, unique): "d2i_ECParameters" in crypto\ec\ec_asn1.c:1097-1103
 * 424 bytes, 24 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127b7ea __chkstk
 *   0x14127b820 sub_1412272a0
 *   0x14127b82d sub_1411f1920
 *   0x14127b845 sub_1411f1a40
 *   0x14127b855 sub_1411f1b40
 *   0x14127b891 sub_14121fb80
 *   0x14127b8a1 EC_GROUP_new_from_ecpkparameters
 *   0x14127b8b8 sub_14121f720
 *   0x14127b8d0 sub_1412270e0
 *   0x14127b903 sub_1412249b0
 *   0x14127b915 sub_14121f720
 *   0x14127b925 class_1420813d8::~class_1420813d8 (deleting)
 *   0x14127b939 sub_141227670
 *   0x14127b94f sub_1411f1920
 *   0x14127b967 sub_1411f1a40
 *   0x14127b978 sub_1411f1b40
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c498 "crypto\\ec\\ec_asn1.c"
 *   0x141f9c5b0 "d2i_ECParameters"
 * globals:
 *   0x141f9c220 g_141f9c220 arg
 * interface:
 *   signature: i64@rax d2i_ECParameters(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127b7e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14127b7e0_34 * */
    uint8_t _pad_0x20[72];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127b7e0_32) == 112, "");

struct s_14127b7e0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127b7e0_33) == 4, "");

struct s_14127b7e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127b7e0_34) == 44, "");

// 0x14127b7e0 d2i_ECParameters (424 bytes)
// likely: the result (heuristic)
void *d2i_ECParameters(void *a1, void *a2, uint32_t a3)
{
    bool v1;
    struct s_14127b7e0_32 *v2;
    struct s_14127b7e0_33 *v3;
    struct s_14127b7e0_34 *v4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    if (a2 == NULL || *(uint64_u *)a2 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_asn1.c", 1097, "d2i_ECParameters");
        sub_1411f1b40(16, 0xc0102, 0) /* likely */;
        return NULL;
    }
    v1 = a1 == NULL;
    if (!v1) {
        v2 = *(ptr_u *)a1;
        if (v2 != NULL) goto L_b6;
    }
    v2 = (struct s_14127b7e0_32 *)sub_1412272a0();
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_asn1.c", 1103, "d2i_ECParameters");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 16), 0xc0100, 0) /* likely */;
        return NULL;
    }
L_b6:
    shadow_1 = *(uint64_u *)a2;
    v3 = (struct s_14127b7e0_33 *)sub_14121fb80(0, &shadow_1, a3, &g_141f9c220);
    if (v3 != NULL) {
        v4 = (struct s_14127b7e0_34 *)EC_GROUP_new_from_ecpkparameters(v3);
        if (v4 != NULL) {
            if (v3->f0x0_32 == 1) {
                v4->f0x28_32 = 1;
            }
            if ((uint64_t)v2 != 0xffffffffffffffe8) {
                sub_1412249b0(v2->f0x18_64);
                v2->f0x18_64 = (uint64_t)v4;
            }
            sub_14121f720(v3, &g_141f9c220);
            *(uint64_u *)a2 = shadow_1;
            if ((uint32_t)class_1420813d8__deleting_dtor(v2->f0x18_64) == 1172) {
                sub_141227670(v2, 4);
            }
            v2->f0x68_64 = v2->f0x68_64 + 1;
            if (!v1) {
                *(ptr_u *)a1 = v2;
            }
            return (void *)v2;
        }
    }
    sub_14121f720(v3, &g_141f9c220);
    if (v1 || *(uint64_u *)a1 != (uint64_t)v2) {
        sub_1412270e0(v2);
    } else {
        v2->f0x68_64 = v2->f0x68_64 + 1;
    }
    return NULL;
}
